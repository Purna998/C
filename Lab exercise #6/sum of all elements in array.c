#include<stdio.h>
void main(){
	int a[5],i,sum=0;
	printf("Enter Five numbers :");
	for(i=0;i<5;i++){
		scanf("%d",&a[i]);
	}
	printf("The five numbers are :");
 	for(i=0;i<5;i++){
		sum=sum+a[i];
	}
	printf("%d\n",sum);
}
