#include<stdio.h>
void main()
{
	int a,b,c;
	printf("Enter three numbers:");                          //Inserting three value in three variables
	scanf("%d %d %d",&a,&b,&c);
	(a>b && a>c  )?printf("%d is greater",a):
		(b>a && b>c)?printf("%d is greater",b):              //Using ternary operator
			printf("%d is greater",c);	
}
