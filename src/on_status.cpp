#include "on_status.h"

//------------------------------------------------------------------------------------
// Kontrol af porte 
//------------------------------------------------------------------------------------
void OnStatus(){
  
  unsigned long CurOnStatusLedMillis = millis();
 
  if(CurOnStatusLedMillis - PreOnStatusLedMillis >= OnStatusLedInterval) {
    PreOnStatusLedMillis = CurOnStatusLedMillis;
     
    if (HusAlarmDiode == true){ 
      digitalWrite(RedLedPin,OnStatusLed);
    }
    
    if (OnStatusLed == LOW){
      OnStatusLed = HIGH;
    }else{
      OnStatusLed = LOW;
    }

    digitalWrite(OnStatusLedPin, OnStatusLed);
  }
  
}
