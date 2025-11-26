// write a program for transpose of a 3 * 3 matrix in c.
#include<stdio.h>
void main(){
	int i,j,a[3][3];
	printf("Enter 9 values in array:");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++)
			{
			scanf("%d",&a[i][j]);          
			}
	}
	printf("Matrix:\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){	
		printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("Transposed Matrix:\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
		printf("%d ",a[j][i]);
		}
		printf("\n");	
	}
}
		
		
	
		
		

