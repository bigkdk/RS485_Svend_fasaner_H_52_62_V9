#include "temperature.h"

//////////////////////////////////////////////////////////////////////////////////
// getTemperature()
//////////////////////////////////////////////////////////////////////////////////
void getTemperature(){

  int i;
  for (int i=0; i <= 10; i++){
    Serial.print("getTemperature");
    Serial.print(" i:");
    Serial.println(i);
    sensors1.requestTemperatures();
    delay(500);
    sensors2.requestTemperatures();
    delay(500);
    Temp[0] = sensors1.getTempC(Hus52);
    Temp[1] = sensors1.getTempC(Hus53);
    Temp[2] = sensors1.getTempC(Hus54);
    Temp[3] = sensors1.getTempC(Hus55);
    Temp[4] = sensors1.getTempC(Hus56);
    Temp[5] = sensors1.getTempC(Hus57);
    Temp[6] = sensors2.getTempC(Hus58);
    Temp[7] = sensors2.getTempC(Hus59);
    Temp[8] = sensors2.getTempC(Hus60);
    Temp[9] = sensors2.getTempC(Hus61);
    Temp[10] = sensors2.getTempC(Hus62);
    
    if ((Temp[0] != -127) && (Temp[1] != -127) && (Temp[2] != -127) && (Temp[3] != -127) && (Temp[4] != -127) && (Temp[5] != -127) && (Temp[6] != -127) && (Temp[7] != -127) && (Temp[8] != -127) && (Temp[9] != -127)  && (Temp[10] != -127)){
      i = 10;
    }
  } 
  
  Serial.print("Hus52:");
  Serial.println(Temp[0]);
  Serial.print("Hus53:");
  Serial.println(Temp[1]);
  Serial.print("Hus54:");
  Serial.println(Temp[2]);
  Serial.print("Hus55:");
  Serial.println(Temp[3]);
  Serial.print("Hus56:");
  Serial.println(Temp[4]);
  Serial.print("Hus57:");
  Serial.println(Temp[5]);
  Serial.print("Hus58:");
  Serial.println(Temp[6]);
  Serial.print("Hus59:");
  Serial.println(Temp[7]);
  Serial.print("Hus60:");
  Serial.println(Temp[8]);
  Serial.print("Hus61:");
  Serial.println(Temp[9]);
  Serial.print("Hus62:");
  Serial.println(Temp[10]);
}


////------------------------------------------------------------------------------------
//// printData
////------------------------------------------------------------------------------------
//void printData(DeviceAddress deviceAddress)
//{
//  Serial.print("Device Address: ");
//  printAddress(deviceAddress);
//  Serial.print(" ");
//  printTemperature(deviceAddress);
//  Serial.println();
//}


//------------------------------------------------------------------------------------
// function to print the temperature for a device
//------------------------------------------------------------------------------------
void printTemperature1(DeviceAddress deviceAddress)
{
  float tempC = sensors1.getTempC(deviceAddress);
  Serial.print("Sensors Temp C: ");
  Serial.println(tempC);
}

//------------------------------------------------------------------------------------
// function to print the temperature for a device
//------------------------------------------------------------------------------------
void printTemperature2(DeviceAddress deviceAddress)
{
  float tempC = sensors2.getTempC(deviceAddress);
  Serial.print("Sensors Temp C: ");
  Serial.println(tempC);
}


//------------------------------------------------------------------------------------
// function to print a device address
//------------------------------------------------------------------------------------
void printAddress(DeviceAddress deviceAddress)
{
  for (uint8_t i = 0; i < 8; i++)
  {
    Serial.print("0x");
    if (deviceAddress[i] < 16) Serial.print("0");
    Serial.print(deviceAddress[i], HEX);
    Serial.print(", ");
  }
}
