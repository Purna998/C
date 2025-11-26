#include<stdio.h>
int factorial(int num);
int main(){
	int fact,num;
	printf("Enter a number:");
	scanf("%d",&num);
	fact=factorial(num);
	printf("Factorial of %d:%d",num,fact);
	return 0;
}
int factorial(int num){
	if(num!=0)
		return num*factorial(num-1);
	else
		return 1;
}
