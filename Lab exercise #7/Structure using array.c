#include <stdio.h>

int main() {
    int i;
    struct student {
        char name[10];
        int rollno;
    };
    struct student s[5];

    printf("Enter name and rollno of 5 students:\n");
    for (i = 0; i < 5; i++) {
        printf("Enter name and rollno for student %d: ", i + 1);
        scanf("%s %d", s[i].name, &s[i].rollno);
    }

    printf("Name and rollno of 5 students are:\n");
    for (i = 0; i < 5; i++) {
        printf("Name: %s  Rollno: %d\n", s[i].name, s[i].rollno);
    }

    return 0;
}

