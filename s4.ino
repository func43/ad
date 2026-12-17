int sensor = 2;
int led = 13;

void setup() {
  pinMode(sensor, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = digitalRead(sensor);

  if (value == HIGH) {
    Serial.println("Finger Detected");
    digitalWrite(led, HIGH);
  }
  else {
    Serial.println("No Finger Detected");
    digitalWrite(led, LOW);
  }

  delay(500);
}