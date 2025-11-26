#include <stdio.h>
#include <math.h>

int main() {
    // Variables to store user input
    float principle, rate, time_years, time_months;

    // Taking input from the user
    printf("Enter the principle amount: ");
    scanf("%f", &principle);

    printf("Enter the rate of interest (in percentage): ");
    scanf("%f", &rate);

    printf("Enter the time in years: ");
    scanf("%f", &time_years);

    // Taking additional input for months, if any
    printf("Enter the additional time in months (enter 0 if none): ");
    scanf("%f", &time_months);

    // Calculating time in total years
    float total_time = time_years + ((float)time_months / 12);

    // Calculating simple interest
    float simple_interest = ((float)principle * rate * total_time) / 100;

    // Calculating compound interest
    float compound_interest = principle * pow((1 + (float)rate / 100), total_time) - principle;

    // Printing the results
    printf("\nSimple Interest: %f\n", simple_interest);
    printf("Compound Interest: %f\n", compound_interest);

    return 0;
}

