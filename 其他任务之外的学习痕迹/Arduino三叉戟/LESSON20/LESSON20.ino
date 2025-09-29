// 定义LED引脚数组（逆时针顺序）
int ledPins[] = { 4, 5, 6, 7, 8, 9, 10, 11 };
int numLeds = 8;

void setup() {
  // 初始化所有LED引脚为输出模式
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // 逆时针循环点亮LED
  for (int i = 0; i < numLeds; i++) {
    // 点亮当前LED（呼吸效果）
    breatheLED(ledPins[i], 800);  // 800ms = 0.8秒

    // 等待0.3秒后点亮下一个LED
    delay(100);
  }
}

// 呼吸灯效果函数
void breatheLED(int ledPin, int duration) {
  int halfDuration = duration / 2;  // 半周期（变亮或变暗的时间）
  int steps = 100;                  // 呼吸效果的步数

  // 缓慢变亮
  for (int j = 0; j < steps; j++) {
    int brightness = map(j, 0, steps, 0, 255);
    analogWrite(ledPin, brightness);
    delayMicroseconds(halfDuration * 10);  // 将毫秒转换为微秒×10
  }

  // 缓慢变暗
  for (int j = steps; j > 0; j--) {
    int brightness = map(j, 0, steps, 0, 255);
    analogWrite(ledPin, brightness);
    delayMicroseconds(halfDuration * 10);  // 将毫秒转换为微秒×10
  }

  // 确保LED完全熄灭
  digitalWrite(ledPin, LOW);
}