#include<stdio.h>
void sum(int a,int b);
void main(){
	int x=2,y=3;
	sum(x,y);
}
void sum(int a, int b){
	int s;
	s=a+b;
	printf("Sum is %d",s);
}
