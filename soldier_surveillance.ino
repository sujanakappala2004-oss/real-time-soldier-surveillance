void setup() {
  Serial.begin(9600);
}

void loop() {
  int heartRate = random(60, 140);
  float temperature = random(360, 400) / 10.0;

  Serial.print("Heart Rate: ");
  Serial.print(heartRate);
  Serial.print(" bpm | Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  delay(2000);
}
