int tempPin = A0;

void setup() {
  Serial.begin(9600);
  pinMode(9, OUTPUT);
}

void loop() {
  int reading = analogRead(tempPin);

  float resistance = 10000.0 * (1024.0 / reading - 1);
  float logR = log(resistance);
  float tempK = 1 / (0.001129148 + 0.000234125 * logR
                     + 0.0000000876741 * logR * logR * logR);
  float tempC = tempK - 273.15;
  int brightness = map(tempC, 21, 24, 0, 255);

  brightness = constrain(brightness, 0, 255);
  if (reading < 15 || reading > 1008) {
  brightness = 255;
}
  analogWrite(9, brightness);
  Serial.print(reading);
  Serial.print("  ");
  Serial.print(tempC);
  Serial.println(" C");
  delay(500);
}