#include<stdio.h>
void main()
{
	int fact=1,i,n;
	printf("Enter a number");
	scanf("%d",&n);
	for(i=n;i>=1;i--)
	{
		fact=fact*i;
	}
	printf("Factorial of %d:%d",n,fact);
}
