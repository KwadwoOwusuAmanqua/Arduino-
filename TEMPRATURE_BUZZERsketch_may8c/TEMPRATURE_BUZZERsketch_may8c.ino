#define green 10
#define red 9
#define buzzer 2

#include <Wire.h>
#include <hd44780.h>
#include <hd44780ioClass/hd44780_I2Cexp.h>
// information about the LCD connection
hd44780_I2Cexp lcd(0x20, I2Cexp_MCP23008,7,6,5,4,3,2,1,HIGH);

void setup() {
  // put your setup code here, to run once:
  // lcd configuration
  lcd.begin(16, 2);
  lcd.setCursor(0, 0);
  lcd.print("TEMPRATURE:");
  pinMode(green, OUTPUT);
  pinMode(red, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int init_temp = analogRead(A2);
  
  lcd.setCursor(0, 1);

  int temp = (int)(init_temp*0.125 - 22.0);
  lcd.print(temp);

  delay(200);
  lcd.setCursor(0, 1);
  lcd.print(" ");

  if(temp <= 34){
    digitalWrite(red, 0);
    digitalWrite(green, 1);
    digitalWrite(buzzer, 0);
  }else{
    digitalWrite(red, 1);
    digitalWrite(green, 0);
    digitalWrite(buzzer, 1);
  }
}
