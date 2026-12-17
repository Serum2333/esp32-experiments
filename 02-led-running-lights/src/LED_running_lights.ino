//定义GPIO引脚数组
int pin_list[5] = {13,12,14,27,26};
int num = sizeof(pin_list)/sizeof(pin_list[0]);
void setup() {
  // put your setup code here, to run once:
  for(int i=0;i<num;i++)
  {
//设置引脚为输出模式
    pinMode(pin_list[i], OUTPUT);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
//全部设置为高电平
//从右到左的流水灯效果
/*  for (int i = 0;i<num;i++){
    digitalWrite(pin_list[i],HIGH);
    delay(50);

  }

  for (int i = 0;i<num;i++){
    digitalWrite(pin_list[i],LOW);
    delay(50);
    
  }*/
//从右到左的流水灯平移效果
  for (int i=0;i<num;i++){

      digitalWrite(pin_list[i], HIGH);
    if(i>0){
      digitalWrite(pin_list[i-1],LOW);
    }
    else{
      digitalWrite(pin_list[num-1],LOW);
    }
    delay(250);
  }
  
}
