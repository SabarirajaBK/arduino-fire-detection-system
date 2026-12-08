/*
  Project: Arduino Fire Detection and Emergency Alarm System
  Board: Arduino UNO
  Sensor: Flame Sensor (DO)
  Outputs: Buzzer and LED
*/

const int flameSensor = 2;
const int buzzer = 8;
const int led = 13;

void setup() {
  pinMode(flameSensor, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int flameStatus = digitalRead(flameSensor);

  // Most flame sensor modules give LOW when flame is detected
  if (flameStatus == LOW) {
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);

    Serial.println("WARNING! Flame Detected!");
  }
  else {
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);

    Serial.println("No Flame Detected");
  }

  delay(500);
}
