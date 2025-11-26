#include<stdio.h>
void main(){
	int a,b;
	int *p,*p1;
	printf("Enter two numbers:");
	scanf("%d %d",&a,&b);
	p=&a;
	p1=&b;
	if(*p>=*p1){
		printf("\n%d is maximum",*p);
	}
	else{
		printf("\n%d is minimum",*p1);
	}
	
}
