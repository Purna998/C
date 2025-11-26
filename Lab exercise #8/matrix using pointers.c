#include <stdio.h>

void Matrices(int *matrix1, int *matrix2, int *result) {
	int i;
    for (i = 0; i < 4; i++) {
        *(result + i) = *(matrix1 + i) + *(matrix2 + i);
    }
}

void displayMatrix(int *matrix) {
	int i,j;
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2; j++) {
            printf("%d ", *(matrix + i * 2 + j));
        }
        printf("\n");
    }
}

int main() {
    int matrix1[2][2] = {{1, 2}, {3, 4}};
    int matrix2[2][2] = {{5, 6}, {7, 8}};
    int result[2][2];

    Matrices(&matrix1[0][0], &matrix2[0][0], &result[0][0]);

    printf("Matrix 1:\n");
    displayMatrix(&matrix1[0][0]);

    printf("\nMatrix 2:\n");
    displayMatrix(&matrix2[0][0]);

    printf("\nSum of the matrices:\n");
    displayMatrix(&result[0][0]);

    return 0;
}
