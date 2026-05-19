#include "display.h"
#include "display_submenu.h"

//------------------------------------------------------------------------------------
// Display 
//------------------------------------------------------------------------------------
// This function will generate the 2 menu items that can fit on the screen. They will change as you scroll through your menu. Up and down arrows will indicate your current menu position.
void mainMenuDraw() {
  Serial.print(menuPage);
  lcd.clear();
  lcd.setCursor(1, 0);
  lcd.print(menuItems[menuPage]);
  if(menuPage < maxMenuPages){
    
    if(HusEnable[menuPage]){
      lcd.setCursor(3,0);
      lcd.write(byte(4));
      lcd.setCursor(8,0);
      lcd.print(Temp[menuPage]);
      lcd.print((char)223);
      lcd.print("C");
    }else{
      lcd.setCursor(3,0);
      lcd.write(byte(5));
      lcd.setCursor(8,0);
      lcd.print(Temp[menuPage]);
      lcd.print((char)223);
      lcd.print("C");
      
    }
    
    if(HusAlarm[menuPage]){
      lcd.setCursor(3,0);
      lcd.write(byte(3));
    }
    
  }
  if(menuPage == 11){
    lcd.setCursor(8,0);
    lcd.print(AlarmHigh);
    lcd.print((char)223);
    lcd.print("C");
    }
  if(menuPage == 12){
    lcd.setCursor(8,0);
    lcd.print(AlarmLow);
    lcd.print((char)223);
    lcd.print("C");
  }

  lcd.setCursor(1, 1);
  lcd.print(menuItems[menuPage + 1]);
  if(menuPage < maxMenuPages - 1){
    
    if(HusEnable[menuPage + 1]){
      lcd.setCursor(3,1);
      lcd.write(byte(4));
      lcd.setCursor(8,1);
      lcd.print(Temp[menuPage + 1]);
      lcd.print((char)223);
      lcd.print("C");
    }else{
      lcd.setCursor(3,1);
      lcd.write(byte(5));
      lcd.setCursor(8,1);
      lcd.print(Temp[menuPage + 1]);
      lcd.print((char)223);
      lcd.print("C");
      
    }
    if(HusAlarm[menuPage + 1]){
      lcd.setCursor(3,1);
      lcd.write(byte(3));
    }
  }
  if((menuPage + 1)  == 11){
    lcd.setCursor(8,1);
    lcd.print(AlarmHigh);
    lcd.print((char)223);
    lcd.print("C");
  }
  if((menuPage + 1) == 12){
    lcd.setCursor(8,1);
    lcd.print(AlarmLow);
    lcd.print((char)223);
    lcd.print("C");
  }
  if (menuPage == 0) {
    lcd.setCursor(15, 1);
    lcd.write(byte(2));
  } else if (menuPage > 0 and menuPage < maxMenuPages) {
    lcd.setCursor(15, 1);
    lcd.write(byte(2));
    lcd.setCursor(15, 0);
    lcd.write(byte(1));
  } else if (menuPage == maxMenuPages) {
    lcd.setCursor(15, 0);
    lcd.write(byte(1));
  }
}

// When called, this function will erase the current cursor and redraw it based on the cursorPosition and menuPage variables.
void drawCursor() {
  for (int x = 0; x < 2; x++) {     // Erases current cursor
    lcd.setCursor(0, x);
    lcd.print(" ");
  }

  // The menu is set up to be progressive (menuPage 0 = Item 1 & Item 2, menuPage 1 = Item 2 & Item 3, menuPage 2 = Item 3 & Item 4), so
  // in order to determine where the cursor should be you need to see if you are at an odd or even menu page and an odd or even cursor position.
  if (menuPage % 2 == 0) {
    if (cursorPosition % 2 == 0) {  // If the menu page is even and the cursor position is even that means the cursor should be on line 1
      lcd.setCursor(0, 0);
      lcd.write(byte(0));
    }
    if (cursorPosition % 2 != 0) {  // If the menu page is even and the cursor position is odd that means the cursor should be on line 2
      lcd.setCursor(0, 1);
      lcd.write(byte(0));
    }
  }
  
  if (menuPage % 2 != 0) {
    if (cursorPosition % 2 == 0) {  // If the menu page is odd and the cursor position is even that means the cursor should be on line 2
      lcd.setCursor(0, 1);
      lcd.write(byte(0));
    }
    if (cursorPosition % 2 != 0) {  // If the menu page is odd and the cursor position is odd that means the cursor should be on line 1
      lcd.setCursor(0, 0);
      lcd.write(byte(0));
    }
  }
}

void operateMainMenu() {
  int activeButton = 0;
  
  if(activeButton == 0){
   
//    Serial.print("derection:");
//    Serial.print(derection);
//    Serial.print(" Millis:");
//    Serial.print(millis());
//    Serial.print(" Displaytimer:");
//    Serial.println(PreDisplayTimer + DisplayTimer);
  
    int button = 0;
    readKey = analogRead(0);
    if (readKey < 850) {
      readKey = analogRead(0);
      delay(300);
      button = evaluateButton(readKey);
    }


//    Serial.print("menuAlarmPage:");
//    Serial.print(menuAlarmPage);
//    Serial.print(" cursorPosition:");
//    Serial.println(cursorPosition);
    
    if(menuAlarmPage != cursorPosition){
      if((millis() > (PreDisplayTimer + DisplayTimer)) && (millis() > (PreButTimer + ButTimer))){
        
        if(menuPage <= 0){
          derection = 3;
        }else if(menuPage >= maxMenuPages - 2){
          derection = 2;
        }
          
        button = derection;
        //delay(1000);
        PreDisplayTimer = millis();
      }
    }

    switch (button) {
      case 0: // When button returns as 0 there is no action taken
        break;
      case 1:  // This case will execute if the "forward" button is pressed
        button = 0;
        switch (cursorPosition) { // The case that is selected here is dependent on which menu page you are on and where the cursor is.
          case 0:
            menuItem52();
            break;
          case 1:
            menuItem53();
            break;
          case 2:
            menuItem54();
            break;
          case 3:
            menuItem55();
            break;
          case 4:
            menuItem56();
            break;
          case 5:
            menuItem57();
            break;
          case 6:
            menuItem58();
            break;
          case 7:
            menuItem59();
            break;
          case 8:
            menuItem60();
            break;
          case 9:
            menuItem61();
            break;
          case 10:
            menuItem62();
            break;
          case 11:
            menuItemMax();
            break;
          case 12:
            menuItemMin();
            break;
        }
        activeButton = 1;
        mainMenuDraw();
        drawCursor();
        break;
      case 2:
        button = 0;
        if (menuPage == 0) {
          cursorPosition = cursorPosition - 1;
          cursorPosition = constrain(cursorPosition, 0, menuItemsCount - 1);
        }
        if (menuPage % 2 == 0 and cursorPosition % 2 == 0) {
          menuPage = menuPage - 1;
          menuPage = constrain(menuPage, 0, maxMenuPages);
        }

        if (menuPage % 2 != 0 and cursorPosition % 2 != 0) {
          menuPage = menuPage - 1;
          menuPage = constrain(menuPage, 0, maxMenuPages);
        }

        cursorPosition = cursorPosition - 1;
        cursorPosition = constrain(cursorPosition, 0, menuItemsCount - 1);

        mainMenuDraw();
        drawCursor();
        activeButton = 1;
        break;
      case 3:
        button = 0;
        if (menuPage % 2 == 0 and cursorPosition % 2 != 0) {
          menuPage = menuPage + 1;
          menuPage = constrain(menuPage, 0, maxMenuPages);
        }

        if (menuPage % 2 != 0 and cursorPosition % 2 == 0) {
          menuPage = menuPage + 1;
          menuPage = constrain(menuPage, 0, maxMenuPages);
        }

        cursorPosition = cursorPosition + 1;
        cursorPosition = constrain(cursorPosition, 0, menuItemsCount - 1);
        mainMenuDraw();
        drawCursor();
        activeButton = 1;
        break;
    }
  }
}

/*
// For V1.1 us this threshold
 if (adc_key_in < 50)   return btnRIGHT;
 if (adc_key_in < 250)  return btnUP;
 if (adc_key_in < 450)  return btnDOWN;
 if (adc_key_in < 650)  return btnLEFT;
 if (adc_key_in < 850)  return btnSELECT;

 // For V1.0 comment the other threshold and use the one below:

 if (adc_key_in < 50)   return btnRIGHT;
 if (adc_key_in < 195)  return btnUP;
 if (adc_key_in < 380)  return btnDOWN;
 if (adc_key_in < 555)  return btnLEFT;
 if (adc_key_in < 790)  return btnSELECT;
*/

int evaluateButton(int x) {
  int result = 0;
  if (x < 50) {
    result = 1; // right
  } else if (x > 50 && x < 250) {  
    result = 2; // up
  } else if (x > 250 && x < 380) {
    result = 3; // down
  } else if (x > 380 && x < 555) {
    result = 4; // left
  } else {
    result = 0;
  }
    PreButTimer = millis();
    menuAlarmPage = 99;
    return result;
  }

// If there are common usage instructions on more than 1 of your menu items you can call this function from the sub
// menus to make things a little more simplified. If you don't have common instructions or verbage on multiple menus
// I would just delete this void. You must also delete the drawInstructions()function calls from your sub menu functions.
void drawInstructions() {
  lcd.setCursor(0, 1); // Set cursor to the bottom line
  lcd.print("Use ");
  lcd.print(byte(1)); // Up arrow
  lcd.print("/");
  lcd.print(byte(2)); // Down arrow
  lcd.print(" buttons");
}
