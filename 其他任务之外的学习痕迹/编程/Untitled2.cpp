#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	srand(time(0));
	int number = rand();
    number=number%1000+1;
    int a =0;
    int count=0;
    printf("我已经想好了一个1000以内的数字。你来猜一猜。\n");
	do{scanf("%d",&a);
	count++;
	if(count==5){
		printf("是有点难度（buhsi\n"
		);
		if(a>number){
		printf("兄弟，你猜大了。\n");
	}	
    else if(a<number){
    	printf("猜小了（bushi\n");
	}	; 
	}
	else if(count==10){
		printf("加油啊，就要成功了！\n");
		if(a>number){
		printf("兄弟，你猜大了。\n");
	}	
    else if(a<number){
    	printf("猜小了（bushi\n");
	}	}
    else if(count>=20){
    	printf("兄弟，动动脑筋，我也很累的啊\n");
    	if(a>number){
		printf("兄弟，你猜大了。\n");
	}	
    else if(a<number){
    	printf("猜小了（bushi\n");
	}	
	}
	else {
	
	if(a>1000){
	printf("你不会算数吗？都说是一千以内\n");
	}
	else if(a<0){
	printf("啊喂，没有负数的\n");
	}
	else if(a>number){
		printf("兄弟，你猜大了。\n");
	}	
    else if(a<number){
    	printf("猜小了（bushi\n");
	}	

	}
	}while(a!=number);
	
	 
	printf("你真厉害！！这个数字就是%d，你居然只用了%d次，真是太强了。",number,count);
	
	
    return 0;
}
