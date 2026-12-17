int sensor = A0;
int buzzer = 8;
int value;
float temperature;

void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  value = analogRead(sensor);

  temperature = (value * 5.0 / 1023.0) * 100;

  Serial.print("Temperature: ");
  Serial.println(temperature);

  if (temperature > 30) {
    Serial.println("High Temperature Alert!");
    digitalWrite(buzzer, HIGH);
  }
  else {
    digitalWrite(buzzer, LOW);
  }

  delay(1000);
}