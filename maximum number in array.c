/* Find the maximum value out of all elements in the array*/
#include<stdio.h>
void main()
{
	int n[7],i,max;
	max=n[0];
	printf("Enter 7 number in array");
	for(i=0;i<7;i++)
	scanf("%d",&n[i]);
	for(i=0;i<7;i++)
	{
		if(n[i]>max)
		max=n[i];
	}
	printf("The maximum number : %d",max);
}
