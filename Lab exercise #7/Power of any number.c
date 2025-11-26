#include <stdio.h>

// Function to calculate power of a number recursively
double power(double base, int exponent) {
    if (exponent == 0)
        return 1;
    else if (exponent > 0)
        return base * power(base, exponent - 1);
    else
        return (1 / base) * power(base, exponent + 1);
}

int main() {
    double base;
    int exponent;
    
    printf("Enter the number: ");
    scanf("%lf", &base);
    printf("Enter the power: ");
    scanf("%d", &exponent);

    double result = power(base, exponent);
    printf("%lf to the power of %d is: %lf\n", base, exponent, result);

    return 0;
}

