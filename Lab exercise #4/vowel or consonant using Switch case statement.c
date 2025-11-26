#include<stdio.h>
void main()
{
	char letter;
	printf("Enter a character:");
	scanf("%c",&letter);
	switch(letter){
		case 'a':
		case 'A':
			printf("%c is a vowel letter",letter);
			break;
		case 'e':
		case 'E':
			printf("%c is a vowel letter",letter);
			break;
		case 'i':
		case 'I':
			printf("%c is a vowel letter",letter);
			break;
		case 'o':
		case 'O':
			printf("%c is a vowel letter",letter);
			break;
		case 'u':
		case 'U':
			printf("%c is a vowel letter",letter);
			break;
		default:
			printf("%c is a consonant",letter);
		
	}
}