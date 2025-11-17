#include <stdio.h>
int main(){
	int num;
	int weishu=1;
	printf("请输入数字：");
	scanf("%d",&num);
	for(int weishu=1;num>1;weishu++){
		num=num/10;
	} 
	printf("这个数字的位数是：%d",weishu);
}
