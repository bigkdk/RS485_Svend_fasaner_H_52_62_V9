#include "rs485.h"

//------------------------------------------------------------------------------------
// Scan Serial RS485 strengen 
//------------------------------------------------------------------------------------
void ScanRS485MSG(){
   while (Serial1.available() > 0){
     byte_receive=Serial1.read();
     if (byte_receive==00){
       state=1;
       checksum_trace=0;
       checksum=0;
       trace_OK=0;
       address=0;
       data_received=0;
       cont1=1;
     }else if (state==1 && cont1<=12){
       data[cont1-1]=byte_receive;
       checksum=checksum+byte_receive;
       cont1=cont1+1;
     }else if (state==1 && cont1==13){
       checksum_trace=byte_receive<<8;
       cont1=cont1+1;
     }else if (state==1 && cont1==14){
       checksum_trace=checksum_trace+byte_receive;
       cont1=cont1+1;
       state=0;
       debug2("Byte Receive:");
       debug2ln(byte_receive);
       debug2("Checksum Trace:");
       debug2ln(checksum_trace);
       debug2("Checksum:");
       debug2ln(checksum);
       debug2("Trace:");
       debug2(data[0]);
       debug2(":");
       debug2(data[1]);
       debug2(":");
       debug2(data[2]);
       debug2(" ");
       debug2("function:");
       debug2(data[3]);
       debug2(" ");
       debug2("function_code:");
       debug2(data[4]);
       debug2(":");
       debug2(data[5]);
       debug2(" ");
       debug2(data[6]);
       debug2(" ");
       debug2(data[7]);
       debug2(":");
       debug2(data[8]);
       debug2(":");
       debug2(data[9]);
       debug2(":");
       debug2(data[10]);
       debug2(" ");
       debug2(data[11]);
       debug2(":");
       debug2(data[12]);
       debug2(":");
       debug2(data[13]);
       debug2(":");
       debug2ln(data[14]);      

       if (checksum_trace==checksum){
         trace_OK=1;

         rmtaddress=(hex2num(data[7])*10)+(hex2num(data[8]));
         address=(hex2num(data[0])*10)+(hex2num(data[1]));
         function=data[3];
         ReciverState=data[9];
         function_code=(hex2num(data[4])<<4)+(hex2num(data[5]));
         data_received=((long)data[7]<<12)+((long)data[8]<<8)+((long)data[9]<<4)+((long)data[10]);
         rmtaddressHus=data[8];
         rmtaddressTmp1=data[9];
         rmtaddressTmp2=data[10];
         
         debug2("Data recived:");
         debug2("Address:");
         debug2(address);
         debug2(":");
         debug2("Myaddress:");
         debug2(myaddress);
         debug2(":");
         debug2((long)data[7] << 12);
         debug2(":");
         debug2((long)data[8] << 8);
         debug2(":");
         debug2((long)data[9] << 4);
         debug2(":");
         debug2((long)data[10]);
         debug2(" ");
         debug2(function_code);
         debug2(" ");
         debug2ln(data_received);
        
       if (address==myaddress){
         if ((function=='Z') && (function_code==153) && data[2]==5){
          debugln("function==Z"); 
          debug("data_received:"); 
          debugln(data_received); 
           //------------------------------------------------------------------------------------
           // Reset Alive Timer
           //------------------------------------------------------------------------------------
           if (data_received==209712){
             int  SendState;
              if(EnableState == true){
                SendState = 69;
              }else{
                SendState = 68;
              }
             sendMSG(5,48,49,90,57,57,32,HusNrTi,HusNrNull,SendState,82);
             debugln();
             debugln("Sender Alive"); 
           }
         }else  if ((function=='R') && (function_code==1) && data[2]==5){
         //------------------------------------------------------------------------------------
         // Send status temp
         //------------------------------------------------------------------------------------
          debugln("Sender Temp Status");
          if (rmtaddressHus == 42){
            IOSendMSG(70,50,42,Temp[0],250);
          }else if (rmtaddressHus == 43){
            IOSendMSG(70,50,43,Temp[1],250);
          }else if (rmtaddressHus == 44){
            IOSendMSG(70,50,44,Temp[2],250);
          }else if (rmtaddressHus == 45){
            IOSendMSG(70,50,45,Temp[3],250);
          }else if (rmtaddressHus == 46){
            IOSendMSG(70,50,46,Temp[4],250);
          }else if (rmtaddressHus == 47){
            IOSendMSG(70,50,47,Temp[5],250);
          }else if (rmtaddressHus == 48){
            IOSendMSG(70,50,48,Temp[6],250);
          }else if (rmtaddressHus == 49){
            IOSendMSG(70,50,49,Temp[7],250);
          }else if (rmtaddressHus == 50){
            IOSendMSG(70,50,50,Temp[8],250);
          }else if (rmtaddressHus == 51){
            IOSendMSG(70,50,51,Temp[9],250);
          }        
          
        }else  if ((function=='S') && (function_code==5) && data[2]==5){
         //------------------------------------------------------------------------------------
         // Set Max Temperatur
         //------------------------------------------------------------------------------------
            debugln("Sender Min Temp Status");
            AlarmLow = data[10];
            EEPROM.put(eeAlarmLow, AlarmLow);
            IOSendMSG(70,51,99,AlarmHigh,AlarmLow);
                
       }else  if ((function=='S') && (function_code==6) && data[2]==5){
         //------------------------------------------------------------------------------------
         // Set Min Temperatur
         //------------------------------------------------------------------------------------
            debugln("Sender Max Temp Status");
            AlarmHigh = data[10];
            EEPROM.put(eeAlarmHigh, AlarmHigh);     
            IOSendMSG(70,51,99,AlarmHigh,AlarmLow);
       }
       }
       //------------------------------------------------------------------------------------
       // Data incorect
       //------------------------------------------------------------------------------------
       }else{
         debug2ln("Data incorect");  
         sendNAK(data[0],data[1],data[3],data[4],data[5],data[6],data[7],data[8],data[9],data[10]);
       }
     }
  }
}

//------------------------------------------------------------------------------------
// Behandle Serial strengen 
//------------------------------------------------------------------------------------
byte receiveMSG(){
  
  while (Serial1.available() > 0){
     byte_receive=Serial1.read();
     if (byte_receive==00){
       state=1;
       checksum_trace=0;
       checksum=0;
       trace_OK=0;
       cont1=1;
     }else if (state==1 && cont1<=12){
       data[cont1-1]=byte_receive;
       checksum=checksum+byte_receive;
       cont1=cont1+1;
     }else if (state==1 && cont1==13){
       checksum_trace=byte_receive<<8;
       cont1=cont1+1;
     }else if (state==1 && cont1==14){
       checksum_trace=checksum_trace+byte_receive;
       cont1=cont1+1;
       state=0;
       if (checksum_trace==checksum){
           trace_OK=1;
           debug2ln("trace_OK=1");
       }else{
           trace_OK=0;
           debug2ln("trace_OK=0");
       }
       break;
     }
  }
  return trace_OK;

}

//------------------------------------------------------------------------------------
// Sende Serial streng 
//------------------------------------------------------------------------------------
void sendMSG(byte type, byte address1,byte address2,byte data_type,byte code1,byte code2,byte Sign,byte data1,byte data2,byte data3,byte data4){

unsigned int checksum_ACK;
checksum_ACK=address1+address2+type+data_type+code1+code2+Sign+data1+data2+data3+data4+3;

UCSR1A=UCSR1A |(1 << TXC1);

digitalWrite(pinCONTROL,HIGH);
delay(10);
Serial1.write(0);
Serial1.write(address1);
Serial1.write(address2);
Serial1.write(type);
Serial1.write(data_type);
Serial1.write(code1);
Serial1.write(code2);
Serial1.write(Sign);
Serial1.write(data1);
Serial1.write(data2);
Serial1.write(data3);
Serial1.write(data4); 
Serial1.write(3);
Serial1.write(((checksum_ACK>>8)&255));
Serial1.write(((checksum_ACK)&255));
while (!(UCSR1A & (1 << TXC1)));
delay(10);
digitalWrite(pinCONTROL,LOW);
delay(500);
}

//------------------------------------------------------------------------------------
// Sende ACK Serial streng 
//------------------------------------------------------------------------------------
void sendACK(byte address1,byte address2,byte data_type,byte code1,byte code2,byte Sign,byte data1,byte data2,byte data3,byte data4){
sendMSG(6, address1, address2, data_type, code1, code2, Sign, data1, data2, data3, data4+3);
}

//------------------------------------------------------------------------------------
// Sende NAK Serial streng
//------------------------------------------------------------------------------------
void sendNAK(byte address1,byte address2,byte data_type,byte code1,byte code2,byte Sign,byte data1,byte data2,byte data3,byte data4){
sendMSG(15, address1, address2, data_type, code1, code2, Sign, data1, data2, data3, data4+3);
}

//------------------------------------------------------------------------------------
// Converte HEX to NUM
//------------------------------------------------------------------------------------
byte hex2num(byte x){
byte result;

if (x>=48 && x<=57){ //numbers 0-9
result=x-48; 
}else if (x>=65 && x<=70){ //A-F
result=x-55; //A=10, B=11, …,F=15
}
return result; 
}

//------------------------------------------------------------------------------------
// Converte pin to byte
//------------------------------------------------------------------------------------
byte pin2byte(byte x){
byte result;
Serial.print("pin2byte x:");
Serial.println(x);
if (x>=0 && x<=9){ //numbers 0-9
result=x+48; 
}else if (x>=65 && x<=70){ //A-F
result=x+55; //A=10, B=11, …,F=15
}
debug("nye pin2byte x:");
debugln(result);
return result; 
}

//------------------------------------------------------------------------------------
// IOSendMSG
//------------------------------------------------------------------------------------
void IOSendMSG(byte func, byte funcode, int hus, float tmp1, float tmp2){
 Serial.println("IOSendMSG");
 times_repeat=0;
   
 if (funcode != 51){
   if ((tmp1 == -127.00) || (tmp1 == 250)){
    tmp1 = 250;
   }else{
    tmp1 = map(constrain(tmp1*2, -10*2, 90*2), -10*2, 90*2, 0, 200);
   }
   
   if ((tmp2 == -127.00) || (tmp2 == 250)){
    tmp2 = 250;
   }else{
    tmp2 = map(constrain(tmp2*2, -10*2, 90*2), -10*2, 90*2, 0, 200);
   }
 }

// for(float tmp1=-10.0; tmp1<=90.0; tmp1+=0.5){
//  Serial.print("tmp1:");
//  Serial.print(tmp1);
//  Serial.print("\toutputByte:");
//  Serial.print(tmp1Byte);
//  Serial.print("\tToTemp:");
//  Serial.println(float(tmp1Byte*0.5)-10);
//}
 
 while (times_repeat < 1){
    Serial1.flush();  
    debug("func:");
    debug(func);
    debug("|funcode:");
    debug(funcode);
    debug("|hus:");
    debug(hus);
    debug("|tmp1Byte:");
    debug(tmp1);
    debug("|tmp2Byte:");
    debugln(tmp2);
    sendMSG(5,48,49,func,48,funcode,32,48,hus,tmp1,tmp2);
    times_repeat=times_repeat+1;
  
    previous_time=millis();
    while (((millis()-previous_time)<500) && (Serial1.available()!=15)){
    if (Serial1.available()>=15){
      if (receiveMSG()==1){
        debug("Trace Pin:");
        debugln("OK");
        if (data[0]==48 && data[1]==49 && data[2]==6){
          //ACK  
          times_repeat = 5;
          debug("ACK pin ");
        }
      }
     }
    }
   }
  }
