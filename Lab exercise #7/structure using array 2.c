#include<stdio.h>
int main(){
	int i;
	struct student{
		char name[10];int rollno;
	};
	struct student s[5];
		printf("Enter name and rollno of 5 students:");
		for(i=0;i<5;i++){
			scanf("Name:%s  Rollno:%d",&s[i].name,&s[i].rollno);
			fflush(stdin);
		}
		printf("Name and rollno of 5 students are:");
	for(i=0;i<5;i++){
			printf("Name:%s  Rollno:%d",s[i].name,s[i].rollno);
		}	
}
