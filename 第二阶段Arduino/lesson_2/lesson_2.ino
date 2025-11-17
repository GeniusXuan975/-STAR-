//实在是没办法连接蓝牙，所以这个任务只能中道崩殂，只学了一些知识编写的，结构也不是很好，都是报错然后改一下最后改好的


#include <Servo.h>
Servo myservo;

void setup() {
  Serial.begin(9600);
  myservo.attach(9);
  myservo.write(0);

  delay(1000);//等待连接
  
  Serial.println("蓝牙连接");
}

String command = Serial.readString();

void loop() {
  if (Serial.available() > 0) {

    command.trim();    
    Serial.print("收到指令: ");
    Serial.println(command);

// 快捷键
    }else if (command == "A" || command == "a") {
      myservo.write(0);
    } else if (command == "B" || command == "b") {
      myservo.write(45);
    } else if (command == "C" || command == "c") {
      myservo.write(90);
    } else if (command == "D" || command == "d") {
      myservo.write(180);
    } 
  }