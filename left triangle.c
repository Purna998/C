#include <stdio.h>

int main() {
    int rows = 5,i,j;

    for ( i = 1; i <= rows; ++i) {
        for ( j = 1; j <= rows - i + 1; ++j) {
            printf(" "); // Print spaces for blank area
        }
        for ( j = 1; j <= i; ++j) {
            printf("*"); // Print asterisks for the triangle
        }
        printf("\n");
    }

    return 0;
}

