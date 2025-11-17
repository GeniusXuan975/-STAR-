#include<stdio.h>
int main()
{
int foot;
int inch;
printf("请输入你的身高是几英寸几英尺：%n(输入格式为a，b)");
scanf("%d %d",&foot,&inch);
int high=(foot+inch/12)*0.3048;
printf("身高是%d米",high);

    return 0;
}
