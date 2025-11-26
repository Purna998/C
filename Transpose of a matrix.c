#include<stdio.h>
void main()
{
    int a[3][3],i,j;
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
    printf("\n The Transpose of matrix:\n");
   for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" %d",a[j][i]);
        }
        printf("\n");
    }


}
