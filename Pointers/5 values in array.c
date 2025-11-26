#include<stdio.h>
void main(){
	int a[5],i,*p;
	for(i=0;i<5;i++)
	{
		printf("Enter a number");
		scanf("%d\n",&a[i]);
		fflush(stdin);
	}
	p=&a[0];
	printf("The values in array are:");
	for(i=0;i<5;i++)
	{
		printf("%d\n",*p);
		p++;	}
}
