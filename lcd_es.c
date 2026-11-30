#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);

int contador = 0;

void setup() {
  lcd.begin(16, 2);
}

void loop() {
  lcd.setCursor(0,0);
  lcd.print("Segundos:");
  
  lcd.setCursor(9,0);
  lcd.print(contador);
  
  contador = contador + 1;
  
  delay(700);
  
    if (contador > 10) {
    lcd.clear();
    delay(1000);
    lcd.setCursor(0,0);
    lcd.print("Nos vemos");
    delay(1500);
    lcd.clear();
      
    while(1) {
      
    } 
  }
}
