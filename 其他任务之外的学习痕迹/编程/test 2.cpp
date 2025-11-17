#include<stdio.h>
int main()
{
	int n;
	printf("plesase put the amount of your numbers here:");
	scanf("%d",&n);
	int number[n];
	printf("please put your numbers here:");
	scanf("%d",&number[n]);
	for(int i=1;i<=n;i++){
		int min=number[1];
		if(number[i]<=min){
			min=number[i];
		} printf("最小的数字就是：%d\n", min);
	}
    return 0;
}
