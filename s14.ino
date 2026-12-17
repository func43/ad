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
    Serial.println("Vibration Detected");
    digitalWrite(led, HIGH);
  }
  else {
    Serial.println("No Vibration");
    digitalWrite(led, LOW);
  }

  delay(500);
}