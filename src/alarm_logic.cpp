#include "alarm_logic.h"
#include "rs485.h"

//------------------------------------------------------------------------------------
// checkAlarm
//------------------------------------------------------------------------------------
void checkAlarm()
{
  Serial.println("checkAlarm");

  //------------------------------------------------------------------------------------
  // Alarm diode
  //------------------------------------------------------------------------------------
  if((HusAlarm[0] == true) || (HusAlarm[1] == true) || (HusAlarm[2] == true) || (HusAlarm[3] == true) || (HusAlarm[4] == true) || (HusAlarm[5] == true) || (HusAlarm[6] == true) || (HusAlarm[7] == true) || (HusAlarm[8] == true) || (HusAlarm[9] == true) || (HusAlarm[10] == true)){
    digitalWrite(RedLedPin,LOW);
    HusAlarmDiode = true;
  }else{
    digitalWrite(RedLedPin,HIGH);
    HusAlarmDiode = false;
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus52
  //------------------------------------------------------------------------------------
  if ((Temp[0] > AlarmHigh || Temp[0] < AlarmLow) && HusEnable[0] == true){
    Serial.println("ALARM:Hus52");
    Serial.println("Device Hus1 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus52");

    Serial.print("HusSendAlarm[0]:");
    Serial.println(HusSendAlarm[0]);
    
    HusSendAlarm[0]++;
    if(HusSendAlarm[0] >= HusSendTimes){
      HusEnable[0] = false;
    }
    HusAlarm[0] = true;
    menuAlarmPage = 0;
    IOSendMSG(72,49,52,Temp[0],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus53
  //------------------------------------------------------------------------------------
  if ((Temp[1] > AlarmHigh || Temp[1] < AlarmLow) && HusEnable[1] == true){
    Serial.println("ALARM:Hus53");
    Serial.println("Device Hus53 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus53");

    HusSendAlarm[1]++;
    if(HusSendAlarm[1] >= HusSendTimes){
      HusEnable[1] = false;
    }
    HusAlarm[1] = true;
    menuAlarmPage = 1;
    IOSendMSG(72,49,53,Temp[1],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus54
  //------------------------------------------------------------------------------------
  if ((Temp[2] > AlarmHigh || Temp[2] < AlarmLow) && HusEnable[2] == true){
    Serial.println("ALARM:Hus54");
    Serial.println("Device Hus54 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus54");
    
    HusSendAlarm[2]++;
    if(HusSendAlarm[2] >= HusSendTimes){
      HusEnable[2] = false;
    }
    HusAlarm[2] = true;
    menuAlarmPage = 2;
    IOSendMSG(72,49,54,Temp[2],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus55
  //------------------------------------------------------------------------------------
  if ((Temp[3] > AlarmHigh || Temp[3] < AlarmLow) && HusEnable[3] == true){
    Serial.println("ALARM:Hus55");
    Serial.println("Device Hus55 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus55");
    
    HusSendAlarm[3]++;
    if(HusSendAlarm[3] >= HusSendTimes){
      HusEnable[3] = false;
    }
    HusAlarm[3] = true;
    menuAlarmPage = 3;
    IOSendMSG(72,49,55,Temp[3],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus56
  //------------------------------------------------------------------------------------
  if ((Temp[4] > AlarmHigh || Temp[4] < AlarmLow) && HusEnable[4] == true){
    Serial.println("ALARM:Hus56");
    Serial.println("Device Hus56 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus56");
    
    HusSendAlarm[4]++;
    if(HusSendAlarm[4] >= HusSendTimes){
      HusEnable[4] = false;
    }
    HusAlarm[4] = true;
    menuAlarmPage = 4;
    IOSendMSG(72,49,56,Temp[4],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus57
  //------------------------------------------------------------------------------------
  if ((Temp[5] > AlarmHigh || Temp[5] < AlarmLow) && HusEnable[5] == true){
    Serial.println("ALARM:Hus57");
    Serial.println("Device Hus57 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus57");
    
    HusSendAlarm[5]++;
    if(HusSendAlarm[5] >= HusSendTimes){
      HusEnable[5] = false;
    }
    HusAlarm[5] = true;
    menuAlarmPage = 5;
    IOSendMSG(72,49,57,Temp[5],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus58
  //------------------------------------------------------------------------------------
  if ((Temp[6] > AlarmHigh || Temp[6] < AlarmLow) && HusEnable[6] == true){
    Serial.println("ALARM:Hus58");
    Serial.println("Device Hus58 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus58");
    
    HusSendAlarm[6]++;
    if(HusSendAlarm[6] >= HusSendTimes){
      HusEnable[6] = false;
    }
    HusAlarm[6] = true;
    menuAlarmPage = 6;
    IOSendMSG(72,49,58,Temp[6],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus59
  //------------------------------------------------------------------------------------
  if ((Temp[7] > AlarmHigh || Temp[7] < AlarmLow) && HusEnable[7] == true){
    Serial.println("ALARM:Hus59");
    Serial.println("Device Hus59 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus59");
    
    HusSendAlarm[7]++;
    if(HusSendAlarm[7] >= HusSendTimes){
      HusEnable[7] = false;
    }
    HusAlarm[7] = true;
    menuAlarmPage = 7;
    IOSendMSG(72,49,59,Temp[7],250);
  }


  //------------------------------------------------------------------------------------
  // Alarm Hus60
  //------------------------------------------------------------------------------------
  if ((Temp[8] > AlarmHigh || Temp[8] < AlarmLow) && HusEnable[8] == true){
    Serial.println("ALARM:Hus60");
    Serial.println("Device Hus60 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus60");
    
    HusSendAlarm[8]++;
    if(HusSendAlarm[8] >= HusSendTimes){
      HusEnable[8] = false;
    }
    HusAlarm[8] = true;
    menuAlarmPage = 8;
    IOSendMSG(72,49,60,Temp[8],250);
  }

  //------------------------------------------------------------------------------------
  // Alarm Hus61
  //------------------------------------------------------------------------------------
  if ((Temp[9] > AlarmHigh || Temp[9] < AlarmLow) && HusEnable[9] == true){
    Serial.println("ALARM:Hus61");
    Serial.println("Device Hus61 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus61");
    
    HusSendAlarm[9]++;
    if(HusSendAlarm[9] >= HusSendTimes){
      HusEnable[9] = false;
    }
    HusAlarm[9] = true;
    menuAlarmPage = 9;
    IOSendMSG(72,49,61,Temp[9],250);
  }

  //------------------------------------------------------------------------------------
  // Alarm Hus62
  //------------------------------------------------------------------------------------
  if ((Temp[10] > AlarmHigh || Temp[10] < AlarmLow) && HusEnable[10] == true){
    Serial.println("ALARM:Hus62");
    Serial.println("Device Hus62 Alarms");
    Serial.print("AlarmHigh:");
    Serial.println(AlarmHigh);
    Serial.print("AlarmLow:");
    Serial.println(AlarmLow);
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print("ALARM:Hus62");
    
    HusSendAlarm[10]++;
    if(HusSendAlarm[10] >= HusSendTimes){
      HusEnable[10] = false;
    }
    HusAlarm[10] = true;
    menuAlarmPage = 10;
    IOSendMSG(72,49,62,Temp[10],250);
  }
}
