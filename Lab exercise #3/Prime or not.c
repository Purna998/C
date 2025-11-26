#include<stdio.h>
void main()
{
	int num,i,prime=0; //Initialization
	printf("Enter a number: ");
	scanf("%d",&num);  //Entering number
	for(i=1;i<=num;i++)   //Iteration
	{
		if(num%i==0)
		{
			prime=prime+1;   //if factors are more than 2 then it definetly is not a prime number
		}
	}
	if(prime==2)
			printf("%d is a prime number",num); //Printing whether the number is prime or not 
	else
			printf("%d isnot a prime number",num);
}
