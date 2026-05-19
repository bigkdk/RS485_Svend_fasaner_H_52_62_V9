#include "display_submenu.h"
#include "display.h"

//------------------------------------------------------------------------------------
// SubMenu Hus52
//------------------------------------------------------------------------------------
void menuItem52() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus52: ");
  if(HusEnable[0] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[0] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[0] == true){
          HusEnable[0] = false;
        }else{
          HusEnable[0] = true;
          HusSendAlarm[0] = 0;
          HusAlarm[0] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[0] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[0] == true){
          HusEnable[0] = false;
        }else{
          HusEnable[0] = true;
          HusSendAlarm[0] = 0;
          HusAlarm[0] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[0] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus53
//------------------------------------------------------------------------------------
void menuItem53() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus53: ");
  if(HusEnable[1] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[1] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[1] == true){
          HusEnable[1] = false;
        }else{
          HusEnable[1] = true;
          HusSendAlarm[1] = 0;
          HusAlarm[1] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[1] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[1] == true){
          HusEnable[1] = false;
        }else{
          HusEnable[1] = true;
          HusSendAlarm[1] = 0;
          HusAlarm[1] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[1] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus54
//------------------------------------------------------------------------------------
void menuItem54() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus54: ");
  if(HusEnable[2] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[2] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[2] == true){
          HusEnable[2] = false;
        }else{
          HusEnable[2] = true;
          HusSendAlarm[2] = 0;
          HusAlarm[2] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[2] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[2] == true){
          HusEnable[2] = false;
        }else{
          HusEnable[2] = true;
          HusSendAlarm[2] = 0;
          HusAlarm[2] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[2] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus55
//------------------------------------------------------------------------------------
void menuItem55() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus55: ");
  if(HusEnable[3] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[3] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[3] == true){
          HusEnable[3] = false;
        }else{
          HusEnable[3] = true;
          HusSendAlarm[3] = 0;
          HusAlarm[3] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[3] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[3] == true){
          HusEnable[3] = false;
        }else{
          HusEnable[3] = true;
          HusSendAlarm[3] = 0;
          HusAlarm[3] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[3] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus56
//------------------------------------------------------------------------------------
void menuItem56() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus56: ");
  if(HusEnable[4] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[4] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[4] == true){
          HusEnable[4] = false;
        }else{
          HusEnable[4] = true;
          HusSendAlarm[4] = 0;
          HusAlarm[4] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[4] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[4] == true){
          HusEnable[4] = false;
        }else{
          HusEnable[4] = true;
          HusSendAlarm[4] = 0;
          HusAlarm[4] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[4] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus57
//------------------------------------------------------------------------------------
void menuItem57() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus57: ");
  if(HusEnable[5] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[5] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[5] == true){
          HusEnable[5] = false;
        }else{
          HusEnable[5] = true;
          HusSendAlarm[5] = 0;
          HusAlarm[5] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[5] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[5] == true){
          HusEnable[5] = false;
        }else{
          HusEnable[5] = true;
          HusSendAlarm[5] = 0;
          HusAlarm[5] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[5] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus58
//------------------------------------------------------------------------------------
void menuItem58() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus58: ");
  if(HusEnable[6] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[6] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[6] == true){
          HusEnable[6] = false;
        }else{
          HusEnable[6] = true;
          HusSendAlarm[6] = 0;
          HusAlarm[6] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[6] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[6] == true){
          HusEnable[6] = false;
        }else{
          HusEnable[6] = true;
          HusSendAlarm[6] = 0;
          HusAlarm[6] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[6] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus59
//------------------------------------------------------------------------------------
void menuItem59() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus59: ");
  if(HusEnable[7] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[7] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[7] == true){
          HusEnable[7] = false;
        }else{
          HusEnable[7] = true;
          HusSendAlarm[7] = 0;
          HusAlarm[7] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[7] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[7] == true){
          HusEnable[7] = false;
        }else{
          HusEnable[7] = true;
          HusSendAlarm[7] = 0;
          HusAlarm[7] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[7] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus60
//------------------------------------------------------------------------------------
void menuItem60() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus60: ");
  if(HusEnable[8] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[8] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[8] == true){
          HusEnable[8] = false;
        }else{
          HusEnable[8] = true;
          HusSendAlarm[8] = 0;
          HusAlarm[8] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[8] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[8] == true){
          HusEnable[8] = false;
        }else{
          HusEnable[8] = true;
          HusSendAlarm[8] = 0;
          HusAlarm[8] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[8] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus61
//------------------------------------------------------------------------------------
void menuItem61() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus61: ");
  if(HusEnable[9] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[9] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[9] == true){
          HusEnable[9] = false;
        }else{
          HusEnable[9] = true;
          HusSendAlarm[9] = 0;
          HusAlarm[9] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[9] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[9] == true){
          HusEnable[9] = false;
        }else{
          HusEnable[9] = true;
          HusSendAlarm[9] = 0;
          HusAlarm[9] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[9] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Hus62
//------------------------------------------------------------------------------------
void menuItem62() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Hus62: ");
  if(HusEnable[10] == true){
    lcd.print("on");
  }else{
    lcd.print("off");
  }
  lcd.setCursor(0, 1);
  if(HusAlarm[10] == true){
    lcd.print("Alarm!");
  }
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        if(HusEnable[10] == true){
          HusEnable[10] = false;
        }else{
          HusEnable[10] = true;
          HusSendAlarm[10] = 0;
          HusAlarm[10] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[10] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 3:
        button = 0;
        if(HusEnable[10] == true){
          HusEnable[10] = false;
        }else{
          HusEnable[10] = true;
          HusSendAlarm[10] = 0;
          HusAlarm[10] = false;
          lcd.setCursor(0,1);
          lcd.print("      ");
        }
        lcd.setCursor(7,0);
        if(HusEnable[10] == true){
          lcd.print("on ");
        }else{
          lcd.print("off");
        }
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Max
//------------------------------------------------------------------------------------
void menuItemMax() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 1);
//  drawInstructions();
  lcd.setCursor(0, 0);
  lcd.print("Max: ");
  lcd.print(AlarmHigh);
  lcd.print((char)223);
  lcd.print("C");
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        AlarmHigh = AlarmHigh + 0.5;
        AlarmHigh = constrain(AlarmHigh,0,50);
        lcd.setCursor(5,0);
        lcd.print("     ");
        lcd.setCursor(5,0);        
        lcd.print(AlarmHigh);
        lcd.print((char)223);
        lcd.print("C");
        break;
      case 3:
        button = 0;
        AlarmHigh = AlarmHigh - 0.5;
        AlarmHigh = constrain(AlarmHigh,0,50);
        lcd.setCursor(5,0);
        lcd.print("     ");
        lcd.setCursor(5,0);
        lcd.print(AlarmHigh);
        lcd.print((char)223);
        lcd.print("C");
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}

//------------------------------------------------------------------------------------
// SubMenu Min
//------------------------------------------------------------------------------------
void menuItemMin() { // Function executes when you select the 1st item from main menu
  int activeButton = 0;
  lcd.clear();
  lcd.setCursor(0, 1);
//  drawInstructions();
  lcd.setCursor(0, 0);
  lcd.print("Min: ");
  lcd.print(AlarmLow);
  lcd.print((char)223);
  lcd.print("C");
  while (activeButton == 0) {
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }
    switch (button) {
      case 2:
        button = 0;
        AlarmLow = AlarmLow + 0.5;
        AlarmLow = constrain(AlarmLow,0,50);
        lcd.setCursor(5,0);
        lcd.print("     ");
        lcd.setCursor(5,0);        
        lcd.print(AlarmLow);
        lcd.print((char)223);
        lcd.print("C");
        break;
      case 3:
        button = 0;
        AlarmLow = AlarmLow - 0.5;
        AlarmLow = constrain(AlarmLow,0,50);
        lcd.setCursor(5,0);
        lcd.print("     ");
        lcd.setCursor(5,0);
        lcd.print(AlarmLow);
        lcd.print((char)223);
        lcd.print("C");
        break;
      case 4:  // This case will execute if the "back" button is pressed
        button = 0;
        lcd.clear();
        lcd.setCursor(2,0);
        lcd.print("-- Data --");
        lcd.setCursor(2,1);
        lcd.print("-- Gemt --");
        delay(800);
        activeButton = 1;
        break;
    }
  }
}
