/**************************************************** 
 *  
 *  Slave Sender H
 *  
 ****************************************************/

#include "config.h"
#include "rs485.h"
#include "temperature.h"
#include "alarm_logic.h"
#include "display.h"
#include "display_submenu.h"
#include "on_status.h"
LiquidCrystal lcd(8, 9, 4, 5, 6, 7);

OneWire oneWire1(ONE_WIRE_BUS1);
OneWire oneWire2(ONE_WIRE_BUS2);

DallasTemperature sensors1(&oneWire1);
DallasTemperature sensors2(&oneWire2);
int numberOfDevices1;
int numberOfDevices2;
int TotalDevices1 = 6;
int TotalDevices2 = 5;

DeviceAddress tempDeviceAddress;
DeviceAddress Hus52 = { 0x28, 0x85, 0xCD, 0x7A, 0x0B, 0x00, 0x00, 0xA3 }; // Hus52 28 85 CD 7A 0B 00 00 A3
DeviceAddress Hus53 = { 0x28, 0xD1, 0x3C, 0x79, 0x0B, 0x00, 0x00, 0xB2 }; // Hus53 28 D1 3C 79 0B 00 00 B2
DeviceAddress Hus54 = { 0x28, 0x4E, 0x21, 0x7A, 0x0B, 0x00, 0x00, 0x3F }; // Hus54 28 4E 21 7A 0B 00 00 3F
DeviceAddress Hus55 = { 0x28, 0x37, 0x1D, 0x79, 0x0B, 0x00, 0x00, 0x1C }; // Hus55 28 37 1D 79 0B 00 00 1C
DeviceAddress Hus56 = { 0x28, 0x0A, 0x4F, 0x45, 0x92, 0x02, 0x02, 0x7C }; // Hus56 28 0A 4F 45 92 02 02 7C
DeviceAddress Hus57 = { 0x28, 0x71, 0x2D, 0x79, 0x0B, 0x00, 0x00, 0x5F }; // Hus57 28 71 2D 79 0B 00 00 5F
DeviceAddress Hus58 = { 0x28, 0xFF, 0xC3, 0x45, 0x92, 0x10, 0x02, 0x72 }; // Hus58 28 FF C3 45 92 10 02 72
DeviceAddress Hus59 = { 0x28, 0xA3, 0x06, 0x45, 0x92, 0x11, 0x02, 0x15 }; // Hus59 28 A3 06 45 92 11 02 15
DeviceAddress Hus60 = { 0x28, 0x83, 0x61, 0x45, 0x92, 0x0F, 0x02, 0xD3 }; // Hus60 28 83 61 45 92 0F 02 D3
DeviceAddress Hus61 = { 0x28, 0x6F, 0xA2, 0x79, 0x0B, 0x00, 0x00, 0xB3 }; // Hus61 28 6F A2 79 0B 00 00 B3
DeviceAddress Hus62 = { 0x28, 0xEA, 0xCA, 0x79, 0x0B, 0x00, 0x00, 0x9D }; // Hus62 28 EA CA 79 0B 00 00 9D


/*
Hus68 28DBEB4592040209
Hus67 28F0D1459219021B
Hus66 28291A4592010281
Hus65 28DFB5790B000099
Hus64 280AAA7A0B00002D
Hus63 28B5D4C10B0000C4
Hus62 28EACA790B00009D
Hus61 286FA2790B0000B3
Hus60 28836145920F02D3
Hus59 28A3064592110215
Hus58 28FFC34592100272
Hus57 28712D790B00005F
Hus56 280A4F459202027C
Hus55 28371D790B00001C
Hus54 284E217A0B00003F
Hus53 28D13C790B0000B2
Hus52 2885CD7A0B0000A3
*/

String menuItems[] = {"52", "53", "54", "55", "56", "57", "58", "59", "60", "61", "62", "Max", "Min"};
const int menuItemsCount = 13;
float Temp[11];
bool HusEnable[] = {true, true, true, true, true, true, true, true, true, true, true};
bool HusAlarm[] = {false, false, false, false, false, false, false, false, false, false, false};
int HusSendAlarm[] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
int HusSendTimes = 3;
bool HusAlarmDiode = false;

int readKey;
int derection;
long PreDisplayTimer, PreButTimer, PreDebounce;
long DisplayTimer = 1000;
long ButTimer = 10000;
long Debounce = 3000;

unsigned long previousMillis = 0; 
const long interval = 1000;  

unsigned long TempTimer = 30000;
unsigned long PreTempTimer;
int AntalChecked;

// Menu control variables
int menuPage = 0;
int menuAlarmPage = 0;
//int maxMenuPages = round(((sizeof(menuItems) / sizeof(String)) / 2) + .5);
//int maxMenuPages = round(((sizeof(menuItems) / sizeof(String))) + .5);
int maxMenuPages = 11;
int cursorPosition = 0;
int savedDistance;
float MaxTemp;
float MinTemp;

// Creates 3 custom characters for the menu display
byte downArrow[8] = {
  0b00100, //   *
  0b00100, //   *
  0b00100, //   *
  0b00100, //   *
  0b00100, //   *
  0b10101, // * * *
  0b01110, //  ***
  0b00100  //   *
};

byte upArrow[8] = {
  0b00100, //   *
  0b01110, //  ***
  0b10101, // * * *
  0b00100, //   *
  0b00100, //   *
  0b00100, //   *
  0b00100, //   *
  0b00100  //   *
};

byte menuCursor[8] = {
  B01000, //  *
  B00100, //   *
  B00010, //    *
  B00001, //     *
  B00010, //    *
  B00100, //   *
  B01000, //  *
  B00000  //
};

byte Alarm[8] = {
  B00100,
  B01110,
  B01110,
  B01110,
  B01110,
  B11111,
  B00000,
  B00100
};
byte Check[8] = {
  B00000,
  B00000,
  B00001,
  B00011,
  B10110,
  B11100,
  B01000,
  B00000
};
byte Cross[8] = {
  B00000,
  B10001,
  B11011,
  B01110,
  B01110,
  B11011,
  B10001,
  B00000
};

byte Enabel[8] = {
  B00000,
  B00100,
  B01110,
  B01110,
  B01110,
  B00100,
  B00000,
  B00000
};

byte Disabel[8] = {
  B00000,
  B00000,
  B00000,
  B01110,
  B10001,
  B10001,
  B10001,
  B01110
};

byte  data[12];
unsigned long   previous_time;
int   times_repeat=5;

byte  address;
byte  rmtaddress;
byte  rmtaddressHus;
byte  rmtaddressTmp1;
String rmtTmp1;
byte  rmtaddressTmp2;
String rmtTmp2;
byte  function;
byte  ReciverState;
byte  function_code;
unsigned long data_received;
byte  byte_receive;
byte  state=0;
byte  cont1=1;
byte  trace_OK=0;
unsigned int checksum;
unsigned int checksum_trace;

float AlarmHigh = 45.0;
float AlarmLow = 25.0;
int eeAlarmLow = 0;
int eeAlarmHigh = 1;

bool LedState = LOW;
bool OnStatusLed = LOW;
bool EnableState = true;
unsigned long PreLedMillis = 0;
const long LedInterval = 150;

const int pinCONTROL = 22;
const int myaddress = 9;

const byte Block = 72;
const byte HusNrTi = ((myaddress % 100) / 10)+48;
const byte HusNrNull = ((myaddress % 10))+48;

unsigned long PreOnStatusLedMillis = 0;

const int BlueLedPin = 13;
const int RedLedPin = 11;
const int OnStatusLedPin = 12;

const long OnStatusLedInterval = 1000;

byte FakeBytes = 48;
byte FakeBytesA = 18;
byte FakeBytesB = 20;

void setup() {
//   EEPROM.get(eeAlarmLow, AlarmLow);
//   EEPROM.get(eeAlarmHigh, AlarmHigh);
   PreTempTimer = millis();
   
   pinMode(BlueLedPin, OUTPUT);
   pinMode(RedLedPin, OUTPUT);
   pinMode(OnStatusLedPin, OUTPUT);
   
   pinMode(pinCONTROL,OUTPUT);
   
   digitalWrite(OnStatusLedPin,LOW);
   digitalWrite(RedLedPin,HIGH);
   digitalWrite(BlueLedPin,HIGH);
   
   digitalWrite(pinCONTROL,LOW);
   
   Serial.begin(9600);
   Serial1.begin(1200);

   lcd.begin(16, 2);
   lcd.clear();
    
   lcd.createChar(0, menuCursor);
   lcd.createChar(1, upArrow);
   lcd.createChar(2, downArrow);
   lcd.createChar(3, Alarm);
   lcd.createChar(4, Check);
   lcd.createChar(5, Cross);
   lcd.createChar(6, Enabel);
   lcd.createChar(7, Disabel);
   
//   lcd.setCursor(0,0); 
//   lcd.print(__DATE__);
   lcd.setCursor(0,0); 
   lcd.print("Sider:");
   lcd.print(maxMenuPages);
   lcd.setCursor(0,1);
   lcd.print("Block:");
   lcd.print((char)Block);
   
   delay(3000);
     
   Serial.println("Slave Started");
   Serial.println( "Compiled: " __DATE__ ", " __TIME__ ", " __VERSION__);
   Serial.println( "File: " __FILE__);
   

  int  SendState;
  if(EnableState == true){
    SendState = 69;
  }else{
    SendState = 68;
  }
  sendMSG(5,48,49,90,57,57,32,HusNrTi,HusNrNull,SendState,82);
  debugln();
  debugln("Sender Alive"); 

  sensors1.begin();
  sensors2.begin();
  numberOfDevices1 = sensors1.getDeviceCount();
  numberOfDevices2 = sensors2.getDeviceCount();
  Serial.println("Locating devices...");
  
  Serial.print("1 Found ");
  Serial.print(numberOfDevices1, DEC);
  Serial.println(" devices.");

  Serial.print("2 Found ");
  Serial.print(numberOfDevices2, DEC);
  Serial.println(" devices.");

  
  Serial.println("Parasite power is: "); 
  if (sensors1.isParasitePowerMode()) Serial.println("1 ON");
  else Serial.println("1 OFF");

  if (sensors2.isParasitePowerMode()) Serial.println("2 ON");
  else Serial.println("2 OFF");

  lcd.clear();
  lcd.setCursor(0,0); 
  lcd.print("Finder sensor..."); 
  lcd.setCursor(0,1); 
  lcd.print("Sensor1:");
  lcd.print(numberOfDevices1);
  lcd.print("/");
  lcd.print(TotalDevices1);
  lcd.print("stk.");
  delay(2000);
  lcd.clear();
  lcd.setCursor(0,0); 
  lcd.print("Finder sensor..."); 
  lcd.setCursor(0,1); 
  lcd.print("Sensor2:");
  lcd.print(numberOfDevices2);
  lcd.print("/");
  lcd.print(TotalDevices2);
  lcd.print("stk.");

  for(int i=0;i<numberOfDevices1; i++)
  {
    // Search the wire for address
    if(sensors1.getAddress(tempDeviceAddress, i))
  {
    Serial.print("Found device ");
    Serial.print(i, DEC);
    Serial.print(" with address: ");
    printAddress(tempDeviceAddress);
    Serial.println();
    
    Serial.print("Setting resolution to ");
    Serial.println(TEMPERATURE_PRECISION, DEC);
    
    // set the resolution to TEMPERATURE_PRECISION bit (Each Dallas/Maxim device is capable of several different resolutions)
    sensors1.setResolution(tempDeviceAddress, TEMPERATURE_PRECISION);
    
    Serial.print("Resolution actually set to: ");
    Serial.print(sensors1.getResolution(tempDeviceAddress), DEC); 
    Serial.println();
  }else{
    Serial.print("Found ghost device at ");
    Serial.print(i, DEC);
    Serial.print(" but could not detect address. Check power and cabling");
  }
  }

  for(int i=0;i<numberOfDevices2; i++)
  {
    // Search the wire for address
    if(sensors2.getAddress(tempDeviceAddress, i))
  {
    Serial.print("Found device ");
    Serial.print(i, DEC);
    Serial.print(" with address: ");
    printAddress(tempDeviceAddress);
    Serial.println();
    
    Serial.print("Setting resolution to ");
    Serial.println(TEMPERATURE_PRECISION, DEC);
    
    // set the resolution to TEMPERATURE_PRECISION bit (Each Dallas/Maxim device is capable of several different resolutions)
    sensors2.setResolution(tempDeviceAddress, TEMPERATURE_PRECISION);
    
    Serial.print("Resolution actually set to: ");
    Serial.print(sensors2.getResolution(tempDeviceAddress), DEC); 
    Serial.println();
  }else{
    Serial.print("Found ghost device at ");
    Serial.print(i, DEC);
    Serial.print(" but could not detect address. Check power and cabling");
  }
  }

  Serial.print("Requesting temperatures...");
  sensors1.requestTemperatures(); // Send the command to get temperatures
  sensors2.requestTemperatures();
  Serial.println("DONE");

  for(int i=0;i<numberOfDevices1; i++)
  {
    // Search the wire for address
    if(sensors1.getAddress(tempDeviceAddress, i))
  {
    // Output the device ID
    Serial.print("Temperature for device: ");
    Serial.println(i,DEC);
    
    // It responds almost immediately. Let's print out the data
    printTemperature1(tempDeviceAddress); // Use a simple function to print out the data
  } 
  //else ghost device! Check your power requirements and cabling
  
  }

  for(int i=0;i<numberOfDevices2; i++)
  {
    // Search the wire for address
    if(sensors2.getAddress(tempDeviceAddress, i))
  {
    // Output the device ID
    Serial.print("Temperature for device: ");
    Serial.println(i,DEC);
    
    // It responds almost immediately. Let's print out the data
    printTemperature2(tempDeviceAddress); // Use a simple function to print out the data
  } 
  //else ghost device! Check your power requirements and cabling
  
  }
  delay(3000);
  operateMainMenu();
  evaluateButton(3);
  mainMenuDraw();
  drawCursor();
}

void loop()
{
  operateMainMenu();
  if((millis() - PreTempTimer) > TempTimer || (millis() - PreTempTimer) < 0){
      getTemperature();
      checkAlarm();
      mainMenuDraw();
      drawCursor();
      PreTempTimer = millis();
  }
  OnStatus();
  ScanRS485MSG();
}
