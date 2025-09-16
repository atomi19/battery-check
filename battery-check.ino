#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd (0x27, 16, 2);

int batteryPin = A0;
float batteryVoltage = 0;

void setup() {
  Serial.begin(9600);
  lcd.init(); // init lcd
  lcd.backlight(); // turn on backlight
}

// print text to the lcd screen
// accepts as parameter first and second line
void printToLCD(String line1, String line2) {
  lcd.clear();
  lcd.setCursor(0, 0); // first row
  lcd.print(line1);
  lcd.setCursor(0, 1); // second row
  lcd.print(line2);
}

// calculate voltage
void calculateVoltage() {
  int sensorValue = analogRead(batteryPin); // get value from sensor

  batteryVoltage = sensorValue * (5.0 / 1023.0);
  String batteryVoltageStr = String(batteryVoltage); // convert float to string

  printToLCD("Battery Voltage:", batteryVoltageStr + " V"); // print to lcd
}

void loop() {
  calculateVoltage();
  
  delay(500);
}