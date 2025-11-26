#include<stdio.h>
int addition(int x,int y);
int subtraction(int x,int y);
int multiplication(int x,int y);
float division(int x,int y);
int main(){
	int x,y;
	printf("Enter two numbers:");
	scanf("%d%d",&x,&y);
	printf("The addition of two numbers :%d\n",addition(x,y));
	printf("The subtraction of two numbers :%d\n",subtraction(x,y));
	printf("The multiplication of two numbers :%d\n",multiplication(x,y));
	printf("The division of two numbers :%f\n",division(x,y));
	return 0;
}
 
 int addition(int x,int y){
 	int c;
 	c=x+y;
 	return c;
 }
 int subtraction(int x,int y){
 	int c;
 	c=x-y;
 	return c;
 }
 int multiplication(int x,int y){
 	int c;
 	c=x*y;
 	return c;
 }
 float division(int x,int y){
 	float c;
 	c=(float)x/y;
 	return c;
 }
