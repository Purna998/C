#include<stdio.h>
void main()
{
	int a[8]={1,2,3,4,5,6,7,8},i;
	printf("The original array is:\n");
	for( i=0;i<8;i++)
	{
		printf("%d\n",&a[i]);
	}
	for( i=0;i<8;i++)
	{
		if(i%2==0)
		{
			a[i]=a[i]+10;
			printf("The changed even indexed number:%d\n",a[i]);
		}
		else 
		{
			a[i]=a[i]*2;
			printf("The changed odd indexed number :%d\n",a[i]);
		}
		
	}
}
