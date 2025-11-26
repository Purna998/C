#include <stdio.h>

struct employee {
    int pid, age, salary; // Added 'salary' field
    char name[20], address[20];
};

int main() { // Changed return type to int
    struct employee p[3];
    int i, max_salary = 0; // Initialize max_salary outside the loop

    for (i = 0; i < 3; i++) {
        printf("Enter the details of a person %d\n", i + 1);
        printf("Enter name, address, age respectively:\n");
        scanf("%s %s %d", p[i].name, p[i].address, &p[i].age); // Corrected '&' before p[i].age
        printf("Enter the salary:");
        scanf("%d", &p[i].salary);

        if (p[i].salary > max_salary) { // Check if the entered salary is greater than the current max_salary
            max_salary = p[i].salary; // Update max_salary if necessary
        }
    }

    printf("The Details of all employees:\n");
    for (i = 0; i < 3; i++) {
        printf("Employee %d:\n", i + 1);
        printf(" Name=%s, Address=%s, Age=%d, Salary=%d\n", p[i].name, p[i].address, p[i].age, p[i].salary);
    }

    printf("The maximum salary is: %d\n", max_salary); // Print the maximum salary found
    return 0;
}

