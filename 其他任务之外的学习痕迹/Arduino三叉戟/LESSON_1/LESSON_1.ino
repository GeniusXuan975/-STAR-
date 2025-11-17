void setup() {
  // put your setup code here, to run once:
  //  int s = 1;注意：int后有空格；等于后只能用整数，然后在上下两个文段里面，int是不互通的，如果是int不加赋值，那么就是默认0
  int s = 1;
  int led = 8;
  int dengdaif = 300;
  pinMode(led, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int s = 1;
  int led = 8;
  int dengdaif = 300;
  int dengdais = 100;
  digitalWrite(led, s);
  delay(dengdaif);
  digitalWrite(led, 0);
  delay(dengdaif);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
  digitalWrite(led, s);
  delay(dengdais);
  digitalWrite(led, 0);
  delay(dengdais);
}
