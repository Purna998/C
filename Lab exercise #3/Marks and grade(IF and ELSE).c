#include<stdio.h>
void main()
{
	int marks;
	printf("Enter your marks based on subject :");
	scanf("%d",&marks);
	if(marks>=90 && marks<=100)
		printf("Your grade(%d) is A+",marks);
	else if(marks>=80 && marks<90)
		printf("Your grade(%d) is A",marks);
	else if(marks>=70 && marks<80)
		printf("Your grade(%d) is B+",marks);
	else if(marks>=60 && marks<70)
		printf("Your grade(%d) is B",marks);
	else if(marks>=50 && marks<60)
		printf("Your grade(%d) is C",marks);
	else if(marks<50)
		printf("Your grade(%d) is F",marks);
	else
		printf("Invalid");
}
