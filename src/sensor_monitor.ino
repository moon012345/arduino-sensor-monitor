#include <LiquidCrystal_I2C.h>
#include <Keypad.h>


LiquidCrystal_I2C lcd(0x27, 16, 2);
const byte ROWS = 4;
const byte COLS = 4;
char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};
byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3, 2};
Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

int getValidOpt(int max, char key){
  while(true){
    int min = 0;
    key = key - '0';
    if(key < min || key > max){
      lcd.setCursor(0, 0);
      lcd.print("Error! Number < " + String(min) + " or > " + String(max));
      scrollDisp(6);
    }
    else if(key == 0){
      break;
    }
    else{
      break;
    }
  }
  return key;
}

void dispSensorReadings(int pinNum, String sensorType){
  unsigned int starttime = millis();
  while(millis() - starttime < 10000){
    lcd.setCursor(0, 0);
  	lcd.print(sensorType + String(analogRead(pinNum)));
  }
}

void dispOptions(String prompt2){
  lcd.setCursor(0, 0);
    lcd.print("What to do?");
    lcd.setCursor(0, 1);
	lcd.print(prompt2);
    scrollDisp(4);
    lcd.clear();
}

void scrollDisp(int max){
  for(int  i = 0; i < max; i++) {
    lcd.scrollDisplayLeft();
    delay(500);
  }
  for(int i = 0; i < max; i++) {
    lcd.scrollDisplayRight();
    delay(500);
  }
}

void setup() {
  lcd.init();
  lcd.backlight();
  Serial.begin(9600);
  pinMode(10, OUTPUT);
  digitalWrite(10, 0);
}


void loop() {
  while(true){
    float voltage = analogRead(A1) * (5.0 / 1023.0);
  	float temp = (voltage - 0.5) * 100.0;
  	float gas = analogRead(A0);
    float soil = analogRead(A2);
    char key;
    unsigned int starttime = millis();
    dispOptions("1. View Temperature");
    dispOptions("2. View Smoke");
    dispOptions("3. View Soil Moisture");
    while(!key || millis() - starttime < 10000){
      lcd.setCursor(0, 0);
      lcd.print("Enter opt: ");
      key = keypad.getKey();
    }
    getValidOpt(3, key);
    if(key == '1'){
      dispSensorReadings(A1, "Temp: ");
      key = NO_KEY;
    }
    else if(key == '2'){
      dispSensorReadings(A0, "Smoke: ");
      key = NO_KEY;
    }
    else if(key == '3'){
      dispSensorReadings(A2, "Soil: ");
      key = NO_KEY;
    }
  }
}
