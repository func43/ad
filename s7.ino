int ldr = A0;
int led = 9;
int value;

void setup() {
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  value = analogRead(ldr);

  int brightness = map(value, 0, 1023, 255, 0);

  analogWrite(led, brightness);

  Serial.println(value);

  delay(100);
}