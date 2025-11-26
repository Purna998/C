#include<stdio.h>
void main(){
    int i,j,n,tempn;
    printf("How many rows you want in your pyramid?\n");
    scanf("%d",&n);
    tempn=n;
    for(i=1;i<=n;i++){
        for(j=1;j<=2*tempn-1;j++){ // Change the loop condition to go through each column
            if(j>=i && j<=2*tempn-i){ // Corrected the condition to print stars
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}

