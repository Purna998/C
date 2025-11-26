#include <stdio.h>
#include<string.h>

// Define a union named DataUnion
union DataUnion {
    int i;
    float f;
    char str[20];
};

void main() {
    // Declare a variable of type DataUnion
    union DataUnion data;

    // Initialize the union with an integer
    data.i = 10;

    // Access and print the value of the integer
    printf("Integer value: %d\n", data.i);

    // Initialize the union with a float
    data.f = 3.14;

    // Access and print the value of the float
    printf("Float value: %f\n", data.f);

    // Initialize the union with a string
    strcpy(data.str, "Hello, Union!");

    // Access and print the value of the string
    printf("String value: %s\n", data.str);

}
