const int flameSensor = 6;
const int buzzer = 8;
const int led = 12;

void setup() {
  pinMode(flameSensor, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int status = digitalRead(flameSensor);

  Serial.println(status);

  if (status == HIGH) {
    digitalWrite(led, HIGH);
    digitalWrite(buzzer, HIGH);
    Serial.println("FIRE DETECTED!");
  }
  else {
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);
    Serial.println("NO FIRE");
  }

  delay(300);
}
