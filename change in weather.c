#include<stdio.h>
void main()
{
	int tem;
	printf("Enter the temperature in centigrade :");
	scanf("%d",&tem);
	if(tem<0)
		printf("%d is Freezing Weather",tem);
	else if(tem>=0 && tem<10)
		printf("%d is Very cold weather",tem);
	else if(tem>=10 && tem<20)
		printf("%d is cold weather",tem);
	else if(tem>=20 && tem<30)
		printf("%d is Normal in temperature",tem);
	else if(tem>=30 && tem<40)
		printf("%d is hot weather",tem);
	else 
		printf("%d is very hot weather",tem);	
}
