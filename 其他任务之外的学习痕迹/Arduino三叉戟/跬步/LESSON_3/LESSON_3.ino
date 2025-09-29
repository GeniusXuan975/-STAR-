void setup() {
pinMode(8,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
//analogWrite(引脚的取值)取值范围是0~255，其中255是5V，
int dd =1000;
analogWrite(8,0);
delay(dd);
analogWrite(8,25);
delay(dd);
analogWrite(8,50);
delay(dd);
analogWrite(8,75);
delay(dd);
analogWrite(8,90);
delay(dd);
analogWrite(8,110);
delay(dd);
analogWrite(8,130);
delay(dd);
analogWrite(8,150);
delay(dd);
analogWrite(8,170);
delay(dd);
analogWrite(8,190);
delay(dd);
analogWrite(8,200);
delay(dd);
analogWrite(8,210);
delay(dd);
analogWrite(8,225);
delay(dd);
}
