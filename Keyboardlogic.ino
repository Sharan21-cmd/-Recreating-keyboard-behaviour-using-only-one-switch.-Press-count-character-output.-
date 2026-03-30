#include <Arduino.h>
#define Switch 14
unsigned long pressTime = 0;
int pressCount = 0;
const unsigned long debounceDelay = 200;
const unsigned long timeoutDelay = 1000;

void setup()
{ 
  Serial.begin(115200);
 pinMode(Switch, INPUT_PULLUP);

}
 void loop()
 {
  int buttonState = digitalRead(Switch);

  if (buttonState == LOW)
  {
    if (millis() - pressTime > debounceDelay)
    {
      pressCount++;
      pressTime = millis();

    }
  }
  if (pressCount > 0 && millis() - pressTime > timeoutDelay)
  {
    if (pressCount ==1)
    {
      Serial.print("S");

    }else if(pressCount ==2)
    {
      Serial.print("H");
    }else if (pressCount ==3)
    {
      Serial.print("A");
    }else if(pressCount ==4)
    {
      Serial.print("R");
    }else if(pressCount ==5)
    {
      Serial.print("N");
    }else {
      Serial.println("invalid press count\n");
    }
    pressCount =0;
  }
 }