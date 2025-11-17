void setup() {
  // put your setup code here, to run once:
  pinMode(8, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int dd = 200;
  for (int i = 1;i,1000000; i++) {
    for (int p = 1; p <= i; p++) {
      digitalWrite(8, 1);
      delay(dd);
      digitalWrite(8, 0);
      delay(dd);
    }
    delay(1000);
  }
}
