#include <max6675.h>
MAX6675 thermocouple(2, 4, 7);
float smooth;

void setup() {
  Serial.begin(9600);
  pinMode(9, OUTPUT);
  delay(500);
  smooth = thermocouple.readCelsius();
}

void loop() {
  float tempC = thermocouple.readCelsius();
  if (isnan(tempC)) {
    analogWrite(9, 255);
    Serial.println("not a number");
    delay(500);
    return;
  }
  if (isnan(smooth)) {
    smooth = tempC;
  }
  smooth = 0.8*smooth+0.2*tempC;
  Serial.print("tempC: ");
  Serial.print(tempC);
  Serial.print(" C | ");
  Serial.print("smooth: ");
  Serial.println(smooth);
  delay(500);

  int brightness = map(smooth*4, 22*4, 25*4, 0, 255);
  brightness = constrain(brightness, 0, 255);
  analogWrite(9, brightness);
}
