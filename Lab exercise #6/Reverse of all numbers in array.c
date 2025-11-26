#include<stdio.h>
void main(){
	int i,j,a[5];
	printf("Enter numbers in array:\n");
	for(i=0;i<5;i++)
		scanf("%d",&a[i]);
	printf("The reversed form:\n");
	for(i=4;i>=0;i--)
		printf("%d\n",a[i]);
}
