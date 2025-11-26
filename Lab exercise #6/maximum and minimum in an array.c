#include<stdio.h>

void main() {
    int max, min, a[5], i;
    
    // Prompt user for input
    printf("Enter 5 numbers in an array: ");
    
    // Accept input from user
    for(i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    
    // Initialize max and min with the first element of the array
    max = a[0];
    min = a[0];
    
    // Loop to find maximum and minimum values
    for(i = 1; i < 5; i++) {
        if(a[i] > max)
            max = a[i];
        if(a[i] < min)
            min = a[i];
    }
    
    // Output the maximum and minimum values
    printf("The largest number among all: %d\n", max);
    printf("The smallest number among all: %d\n", min);
}

