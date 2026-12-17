//LED 引脚定义
int led_pin = 12;
void setup() {
//设定引脚为输出
  pinMode(led_pin, OUTPUT);

//点亮LED

}

void loop() {
//点亮LED

  digitalWrite(led_pin,HIGH);
//延时1s
  delay(1000);
//熄灭
  digitalWrite(led_pin,LOW);
//延时
  delay(1000);


}
