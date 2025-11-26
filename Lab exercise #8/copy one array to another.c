#include <stdio.h>

void copyArray(int *source, int *destination, int size) {
	int i;
    for (i = 0; i < size; i++) {
        *(destination + i) = *(source + i);
    }
}

int main() {
    int sourceArray[] = {1, 2, 3, 4, 5};
    int destinationArray[5],i; // Destination array to copy elements to

    int size = sizeof(sourceArray) / sizeof(sourceArray[0]);

    // Call the function to copy the array
    copyArray(sourceArray, destinationArray, size);

    // Print the contents of the destination array to verify
    printf("Destination Array: ");
    for (i = 0; i < size; i++) {
        printf("%d ", destinationArray[i]);
    }
    printf("\n");

    return 0;
}

