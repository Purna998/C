#include<stdio.h>
void main()
{
    int a[3][3],i,j,sum=0;
    printf("Enter Nine values in the matrix");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix :\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" %d",a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
             sum=sum+a[i][j];
        }
    }
    printf("\nSum of values in matrix:%d",sum);

}

