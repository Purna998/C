#include<stdio.h>
	int i;
	struct person{
		int pid,age;
		char name[20],address[20];
	};
	void main(){
		struct person p[10];
		for(i=0;i<10;i++){
		printf("Enter the details of a person=%d\n",i+1);
		printf("Enter name,address,age respectively:\n");
		scanf("%s %s %d",&p[i].name,&p[i].address,&p[i].age);}
		printf("The Details of all student:");
		for(i=0;i<10;i++){
		printf("Person %d:\n",i+1);
		printf(" Name=%s, Address=%s, Age=%d\n",p[i].name,p[i].address,p[i].age);}
	}
	
