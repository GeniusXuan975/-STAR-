int i;
void setup() {
  // put your setup code here, to run once:
  pinMode(3, INPUT);
  Serial.begin(9600);
  pinMode(8, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  i = digitalRead(3);  //一定要把读取的数值存放
  Serial.println(i);
  if (i == 0) {
    digitalWrite(8, HIGH);
  }
  if (i != 0) {
    digitalWrite(8, LOW);
  }
}
