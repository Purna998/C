#include <stdio.h>

void biggest(int *a, int *b, int *c, int *largest) {
    if (*a >= *b && *a >= *c) {
        *largest = *a;
    } else if (*b >= *a && *b >= *c) {
        *largest = *b;
    } else {
        *largest = *c;
    }
}

int main() {
    int a, b, c, largest;

    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &a, &b, &c);

   biggest(&a, &b, &c, &largest);

    printf("The largest number is: %d\n", largest);

    return 0;
}
