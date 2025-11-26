#include <stdio.h>

#define ROWS 3
#define COLS 3

int main() {
    int array[ROWS][COLS] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int row, col;

    printf("Enter row and column indices (0-based) separated by space: ");
    scanf("%d %d", &row, &col);

    if (row >= 0 && row < ROWS && col >= 0 && col < COLS) {
        printf("Element at (%d, %d) is: %d\n", row, col, array[row][col]);
    } else {
        printf("Invalid indices!\n");
    }

    return 0;
}

