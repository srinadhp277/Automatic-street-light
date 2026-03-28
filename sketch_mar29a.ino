#include <LiquidCrystal.h>

LiquidCrystal lcd(7,6,9,10,11,12);

const int ldrPin = A0;
const int ledPin = 13;
const int threshold = 500;




void setup() {
  pinMode(ledPin,OUTPUT);
  lcd.begin(16,2);
  lcd.setCursor(0,0);
  lcd.print("Initializing..");
  delay(2000);
  lcd.clear();
}

void loop() {
  int ldrValue = analogRead(ldrPin);
  if (ldrValue > threshold){
    digitalWrite(ledPin,HIGH);
    lcd.setCursor(0,0);
    lcd.print("LIGHT - ON");
  } else{
    digitalWrite(ledPin,LOW);
    lcd.setCursor(0,0);
    lcd.print("LIGHT - OFF");
  }
  delay(300);

}