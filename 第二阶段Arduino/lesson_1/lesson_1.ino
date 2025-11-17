#include <Servo.h>
Servo myservo;

void setup() {
  pinMode(8,OUTPUT);
digitalWrite(8,HIGH);
myservo.attach(9);
}

void loop() {
  int dd =500;
  int degree[6]={0,30,45,90,135,180};
  for(int i=0;i<6;i++){
    myservo.write(degree[i]);
   delay(dd);
   }

}
