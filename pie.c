#include<stdio.h>
void main()
{
	char b;
	printf("enter a vowel:");
	scanf("%c",&b);
	switch(b)
	{
		case'a':
		case'e':
		case'i':
		case'o':
		case'u':
		printf("\nvowel");
		break;
		default:
			printf("\n not vowel");
	}
}