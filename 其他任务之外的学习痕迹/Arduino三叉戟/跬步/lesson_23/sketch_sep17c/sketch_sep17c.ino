void setup() {
  // put your setup code here, to run once:
}

void loop() {
  // put your main code here, to run repeatedly:
  delay(100);
  for (int brightness = 0; brightness < 256; brightness++) {
    analogWrite(8, brightness);
    delay(20);
  }
  digitalWrite(8, 1);
  for (int brightness = 255; brightness >= 0; brightness--) {
    analogWrite(8, brightness);
    delay(20);
  }
}
