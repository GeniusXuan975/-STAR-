#include<stdio.h>
int main(){
int a;
int b;
printf("please put two mumbers here:a=,b=\n");
scanf("%d,%d",&a,&b);
	int t;
	t=a;
	a=b;
	b=t;
	printf("after exchanging the numbers you will get :a=%d,b=%d\n",a,b);

} 
