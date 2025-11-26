#include<stdio.h>
void main ()
{
char c;
printf("enter a character");
scanf("%c", &c);
//variable c is a vowel
if  (c =='a' || c == 'e' || c == 'i' || c =='o' || c == 'u')
printf("\n it is a vowel.", c);
else
{
printf("\n it is consonant.",c); 
}
}