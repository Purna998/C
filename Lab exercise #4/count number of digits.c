#include<stdio.h>
void main()
{
	int n,i,count;
	printf("Enter a number");
	scanf("%d",&n);
	int tempn=n;
	while(n!=0)
	{
		int rem=n%10;
		count=count+1;
		 n=n/10;
    }
    printf("The number of digit of %d:%d ",tempn,count);
}