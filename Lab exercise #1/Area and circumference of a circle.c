#include<stdio.h>
#include<math.h>   
#define  pi 3.14   // Setting of pi=3.14 
void main()
{
	float r,Area,Circumference;
	printf("Enter the radius of a circle : ");
	scanf("%f",&r);     // Input radius
	Area=pi*pow(r,2);  //  Calculation of Area and circumference of circle
	Circumference=2*pi*r;
	printf("The area of a circle : %f\n",Area);
	printf("The circumference of a circle : %f",Circumference);   // Diplay the Output
}
