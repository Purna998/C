#include <stdio.h>
int main() {
    char name[50];
    int age;
    float salary;
    
    // Get employee details from user
    printf("Enter employee name: ");
    scanf("%s", &name);
    printf("Enter employee age: ");
    scanf("%d", &age);
    printf("Enter employee salary: ");
    scanf("%f", &salary);
    // Open file for writing
    FILE *file = fopen("emp.txt", "w");
    // Check if file opened successfully
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    // Write employee details to file
    fprintf(file, "Name: %s\n",name);
    fprintf(file, "Age: %d\n",age);
    fprintf(file, "Salary: %.2f\n",salary);
    // Close file
    fclose(file);
    printf("Employee details written to emp.txt successfully.\n");
    return 0;
}

