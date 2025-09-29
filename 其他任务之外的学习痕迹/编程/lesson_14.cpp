#include<stdio.h>
int main(){
    const double RATE=8.25;
    double STANDARD=40.0;
    double pay=0.0;
    double hour;
    
    printf("请输入你的工作时间：");
    scanf("%f",&hour);
    if(hour>STANDARD)
    pay=STANDARD*RATE+(hour-STANDARD)*RATE*1.5;
    else 
    pay=hour*RATE;
    printf("你的工资是：%2f",pay);
    return 0;
    
}
