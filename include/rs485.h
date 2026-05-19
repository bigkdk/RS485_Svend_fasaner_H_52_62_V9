#pragma once

#include "config.h"

void ScanRS485MSG();
byte receiveMSG();
void sendMSG(byte type, byte address1, byte address2, byte data_type, byte code1, byte code2, byte Sign, byte data1, byte data2, byte data3, byte data4);
void sendACK(byte address1, byte address2, byte data_type, byte code1, byte code2, byte Sign, byte data1, byte data2, byte data3, byte data4);
void sendNAK(byte address1, byte address2, byte data_type, byte code1, byte code2, byte Sign, byte data1, byte data2, byte data3, byte data4);
byte hex2num(byte x);
byte pin2byte(byte x);
void IOSendMSG(byte func, byte funcode, int hus, float tmp1, float tmp2);
