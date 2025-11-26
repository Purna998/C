#include<stdio.h>
void main(){
	int i;
	struct address{
		char location[20];int ward;
	};
	struct student{
		char name[20];
		int rollno;
		struct address a;
	};
	struct student s;
	for (i=0;i<3;i++){
		 printf("Enter name and rollno for student %d: ", i + 1);
        scanf("%s %d %s %d", s[i].name, &s[i].rollno,&s[i].a.location,&s[i].a.ward);
        fflush(stdin);
	}
	printf("Name and rollno of 5 students are:\n");
    for (i = 0; i < 5; i++) {
        printf("Name: %s  Rollno: %d location:%s ward:%d\n", s[i].name, s[i].rollno,s[i].a.location,s[i].a.ward);
    }
}
