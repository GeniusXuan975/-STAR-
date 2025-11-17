// 电机驱动引脚定义
// 左电机
const int leftMotor1 = 5;   // IN1
const int leftMotor2 = 6;   // IN2
// 右电机
const int rightMotor1 = 9;  // IN3
const int rightMotor2 = 10; // IN4

// 遥控手柄引脚定义（模拟摇杆或数字按钮）
const int joyX = A0;        // 摇杆X轴
const int joyY = A1;        // 摇杆Y轴
const int deadZone = 50;    // 摇杆死区，避免微小波动

// 或者使用数字按钮（可选）
const int btnForward = 2;
const int btnBackward = 3;
const int btnLeft = 4;
const int btnRight = 7;
const int btnStop = 8;

void setup() {
  // 设置电机引脚为输出
  pinMode(leftMotor1, OUTPUT);
  pinMode(leftMotor2, OUTPUT);
  pinMode(rightMotor1, OUTPUT);
  pinMode(rightMotor2, OUTPUT);
  
  // 设置按钮引脚为输入（如果使用按钮）
  pinMode(btnForward, INPUT_PULLUP);
  pinMode(btnBackward, INPUT_PULLUP);
  pinMode(btnLeft, INPUT_PULLUP);
  pinMode(btnRight, INPUT_PULLUP);
  pinMode(btnStop, INPUT_PULLUP);
  
  // 初始化串口（用于调试）
  Serial.begin(9600);
  
  // 初始停止状态
  stop();
}

void loop() {
  // 方法1：使用摇杆控制
  controlWithJoystick();
  
  // 方法2：使用按钮控制（取消注释使用）
  // controlWithButtons();
  
  delay(50); // 控制循环延迟
}

// 摇杆控制函数
void controlWithJoystick() {
  int xValue = analogRead(joyX) - 512;  // 摇杆X轴，中心为512
  int yValue = analogRead(joyY) - 512;  // 摇杆Y轴，中心为512
  
  // 应用死区
  if (abs(xValue) < deadZone) xValue = 0;
  if (abs(yValue) < deadZone) yValue = 0;
  
  // 调试输出
  Serial.print("X: ");
  Serial.print(xValue);
  Serial.print(" Y: ");
  Serial.println(yValue);
  
  // 运动判断
  if (yValue > 100) {
    // 前进
    forward(map(yValue, 100, 512, 100, 255)); // 速度映射
  } else if (yValue < -100) {
    // 后退
    backward(map(abs(yValue), 100, 512, 100, 255));
  } else if (xValue > 100) {
    // 右转
    turnRight(map(xValue, 100, 512, 100, 255));
  } else if (xValue < -100) {
    // 左转
    turnLeft(map(abs(xValue), 100, 512, 100, 255));
  } else {
    // 停止
    stop();
  }
}

// 按钮控制函数
void controlWithButtons() {
  if (digitalRead(btnForward) == LOW) {
    forward(200);  // 前进，速度200
  } else if (digitalRead(btnBackward) == LOW) {
    backward(200); // 后退
  } else if (digitalRead(btnLeft) == LOW) {
    turnLeft(150); // 左转
  } else if (digitalRead(btnRight) == LOW) {
    turnRight(150); // 右转
  } else if (digitalRead(btnStop) == LOW) {
    stop();         // 停止
  }
}

// 运动控制函数
void forward(int speed) {
  analogWrite(leftMotor1, speed);
  analogWrite(leftMotor2, 0);
  analogWrite(rightMotor1, speed);
  analogWrite(rightMotor2, 0);
  Serial.println("Forward");
}

void backward(int speed) {
  analogWrite(leftMotor1, 0);
  analogWrite(leftMotor2, speed);
  analogWrite(rightMotor1, 0);
  analogWrite(rightMotor2, speed);
  Serial.println("Backward");
}

void turnLeft(int speed) {
  analogWrite(leftMotor1, 0);
  analogWrite(leftMotor2, speed);  // 左轮后退
  analogWrite(rightMotor1, speed); // 右轮前进
  analogWrite(rightMotor2, 0);
  Serial.println("Turn Left");
}

void turnRight(int speed) {
  analogWrite(leftMotor1, speed);  // 左轮前进
  analogWrite(leftMotor2, 0);
  analogWrite(rightMotor1, 0);
  analogWrite(rightMotor2, speed); // 右轮后退
  Serial.println("Turn Right");
}

void stop() {
  analogWrite(leftMotor1, 0);
  analogWrite(leftMotor2, 0);
  analogWrite(rightMotor1, 0);
  analogWrite(rightMotor2, 0);
  Serial.println("Stop");
}