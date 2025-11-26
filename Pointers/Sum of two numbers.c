#include <stdio.h>

int main() {
    int *sum,a,b;
    

    printf("Enter the two numbers: ");
    scanf("%d %d", &a,&b);
    sum =a+b; // Dereference pointers and add the values
    printf("The sum is: %d\n",*(&sum));

    return 0;
}

