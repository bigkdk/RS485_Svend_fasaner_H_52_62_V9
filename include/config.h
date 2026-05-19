#pragma once

#include <Arduino.h>
#include <Wire.h>
#include <EEPROM.h>

#include <OneWire.h>
#include <DallasTemperature.h>
#include <LiquidCrystal.h>

#define DEBUG
#define DEBUG2

#ifdef DEBUG
#define debug(x) Serial.print(x)
#define debugln(x) Serial.println(x)
#else
#define debug(x)
#define debugln(x)
#endif

#ifdef DEBUG2
#define debug2(x) Serial.print(x)
#define debug2ln(x) Serial.println(x)
#else
#define debug2(x)
#define debug2ln(x)
#endif

#define ONE_WIRE_BUS1 30
#define ONE_WIRE_BUS2 32
#define TEMPERATURE_PRECISION 9

extern LiquidCrystal lcd;
extern OneWire oneWire1;
extern OneWire oneWire2;
extern DallasTemperature sensors1;
extern DallasTemperature sensors2;

extern int numberOfDevices1;
extern int numberOfDevices2;
extern int TotalDevices1;
extern int TotalDevices2;

extern DeviceAddress tempDeviceAddress;
extern DeviceAddress Hus52;
extern DeviceAddress Hus53;
extern DeviceAddress Hus54;
extern DeviceAddress Hus55;
extern DeviceAddress Hus56;
extern DeviceAddress Hus57;
extern DeviceAddress Hus58;
extern DeviceAddress Hus59;
extern DeviceAddress Hus60;
extern DeviceAddress Hus61;
extern DeviceAddress Hus62;

extern String menuItems[];
extern const int menuItemsCount;
extern float Temp[];
extern bool HusEnable[];
extern bool HusAlarm[];
extern int HusSendAlarm[];
extern int HusSendTimes;
extern bool HusAlarmDiode;

extern int readKey;
extern int derection;
extern long PreDisplayTimer;
extern long PreButTimer;
extern long PreDebounce;
extern long DisplayTimer;
extern long ButTimer;
extern long Debounce;

extern unsigned long previousMillis;
extern const long interval;

extern unsigned long TempTimer;
extern unsigned long PreTempTimer;
extern int AntalChecked;

extern int menuPage;
extern int menuAlarmPage;
extern int maxMenuPages;
extern int cursorPosition;
extern int savedDistance;
extern float MaxTemp;
extern float MinTemp;

extern byte downArrow[8];
extern byte upArrow[8];
extern byte menuCursor[8];
extern byte Alarm[8];
extern byte Check[8];
extern byte Cross[8];
extern byte Enabel[8];
extern byte Disabel[8];

extern byte data[12];
extern unsigned long previous_time;
extern int times_repeat;

extern byte address;
extern byte rmtaddress;
extern byte rmtaddressHus;
extern byte rmtaddressTmp1;
extern String rmtTmp1;
extern byte rmtaddressTmp2;
extern String rmtTmp2;
extern byte function;
extern byte ReciverState;
extern byte function_code;
extern unsigned long data_received;
extern byte byte_receive;
extern byte state;
extern byte cont1;
extern byte trace_OK;
extern unsigned int checksum;
extern unsigned int checksum_trace;

extern float AlarmHigh;
extern float AlarmLow;
extern int eeAlarmLow;
extern int eeAlarmHigh;

extern bool LedState;
extern bool OnStatusLed;
extern bool EnableState;
extern unsigned long PreLedMillis;
extern const long LedInterval;

extern const int pinCONTROL;
extern const int myaddress;

extern const byte Block;
extern const byte HusNrTi;
extern const byte HusNrNull;

extern unsigned long PreOnStatusLedMillis;

extern const int BlueLedPin;
extern const int RedLedPin;
extern const int OnStatusLedPin;

extern const long OnStatusLedInterval;

extern byte FakeBytes;
extern byte FakeBytesA;
extern byte FakeBytesB;
