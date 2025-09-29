#include<stdio.h>
int main()
{
    int hour1;
    int min1;
            int hour2;
    int min2;
    printf("please put your time here:___hour___min\n");
    scanf("%d %d",&hour1,&min1);
     
    printf("please put your next time here:___hour___min\n");
    scanf("%d %d",&hour2,&min2);
    int hour=hour2-hour1;
    int min=min2-min1;
    if(min<0){
        min=min+60;
        hour=hour-1;

    }        printf("to complete your work,you spend %d hour and %d min",hour,min);
}
