#include <stdio.h>

// Define structure for student
struct Student {
    char name[50];
    int rollNumber;
    float marks;
};

void main() {
    // Declare array of structures to store information of 5 students
    struct Student students[5];
    int i;

    // Input information for each student
    printf("Enter information of 5 students:\n");
    for ( i = 0; i < 5; ++i) {
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", students[i].name);
        printf("Enter roll number of student %d: ", i + 1);
        scanf("%d", &students[i].rollNumber);
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &students[i].marks);
    }

    // Display information of all students
    printf("\nInformation of all students:\n");
    
    for ( i = 0; i < 5; ++i) {
        printf("Student %d : ", i + 1);
        printf("Name : %s ", students[i].name);
        printf("Roll Number : %d ", students[i].rollNumber);
        printf("Marks : %f ", students[i].marks);
        printf("\n");
    }

}
