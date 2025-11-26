#include <stdio.h>

int main() {
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16}; // Example array
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate the size of the array
   
    int search_element,i;
    int found = 0; // Flag to indicate if the element is found

    printf("Enter the element you want to search: ");
    scanf("%d", &search_element);
    

    // Iterate through the array using a for loop
    for ( i = 0; i < n; i++) {
        if (arr[i] == search_element) {
            printf("Element found at index %d.\n", i);
            found = 1; // Set the flag to indicate the element is found
            break; // Exit the loop once the element is found
        }
        
    }
    
    // It would be better to print this message after the loop is completed to indicate if the element is not found at all
    if (!found) {
        printf("Element not found.\n");
    }
    	
    return 0;
}


