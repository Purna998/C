#include<stdio.h>
void main()
{
	int a,b;
	//Input two numbers
	printf("Enter two numbers : ");
	scanf("%d %d",&a,&b);
	//comparing both numbers using if-else statement
	if(a>b)
		printf("%d the maximum number ",a);
	else
		printf("%d is the maximum number",b);
}
