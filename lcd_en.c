#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);

int counter = 0;

void setup() {
  lcd.begin(16, 2);
}

void loop() {
    lcd.setCursor(0,0);
    lcd.print("Seconds:");
  
    lcd.setCursor(8,0);
    lcd.print(counter);
  
    counter = counter + 1;
  
    delay(700);
  
    if (counter > 10) {
        lcd.clear();
        delay(1000);
        lcd.setCursor(0,0);
        lcd.print("See you");
        delay(1500);
        lcd.clear();
      
        while(1) {
      
        } 
    }
}
