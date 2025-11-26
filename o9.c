#include<stdio.h>
int main()
{
	int min, hour;
	printf("enter the time in  minutes");
	scanf("%d",&min);
	hour=min/60;
	min=min%60;
	printf("\n hour =%d",hour);
	printf("\n min =%d",min);
	return 0;
	
	
}