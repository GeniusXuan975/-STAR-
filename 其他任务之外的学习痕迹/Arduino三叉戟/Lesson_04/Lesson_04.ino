void setup() {
  // pin:针脚，引脚；Mode：模式；OUTPUT；输出
pinMode(13,OUTPUT);
pinMode(12,OUTPUT);
pinMode(8,OUTPUT);//把13引脚设置为输出模式
  //digital:数字，数码；Write：写入；HIGH：高，高电平;delay:延迟（单位是一毫秒）

}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(13,HIGH);
digitalWrite(12,LOW);
digitalWrite(8,LOW);
delay(500);
digitalWrite(12,HIGH);
digitalWrite(8,LOW);
delay(500);
digitalWrite(12,HIGH);
digitalWrite(8,HIGH);
delay(500);
digitalWrite(12,LOW);
digitalWrite(8,LOW);
delay(500);
}
