void setup() {
  // put your setup code here, to run once:
  for (int p = 4; p < 12; p++) {
    pinMode(p, OUTPUT);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int p = 4; p < 12; p++) {
    digitalWrite(p, HIGH);
  }
}
