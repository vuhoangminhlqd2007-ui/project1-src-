#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2); 

const int trigPin = 9;  
const int echoPin = 10; 
const int a = 200;       

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  
  lcd.init();
  lcd.backlight(); 
  
  lcd.setCursor(0, 0);
  lcd.print("Dang khoi dong...");
  delay(1000);
  lcd.clear();
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;
  
  lcd.setCursor(0, 0); 
  lcd.print("Dist: "); 
  lcd.print(distance);
  lcd.print(" cm     ");
  
  lcd.setCursor(0, 1);
  if (distance <= a && distance > 0) {
    lcd.print("CANH BAO      "); 
  } else {
    lcd.print("Binh thuong ");
  }
  
  delay(200); 
}