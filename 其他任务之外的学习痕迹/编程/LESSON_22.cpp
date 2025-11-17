#include<stdio.h>
int main()
{
double foot;
double inch;
printf("请输入你的身高是几英寸几英尺：%n(输入格式为a，b)");
scanf("%f %f",&foot,&inch);
printf("身高是%f米",(foot + inch / 12.00000)*0.3048);

    return 0;
}

