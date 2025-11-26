#include<stdio.h>
	struct person{
		int pid,age;
		char name[20],address[20];
	};
	void main(){
		struct person p;
		printf("Enter pid,name,address,age respectively");
		scanf("%d %s %s %d",&p.pid,&p.name,&p.address,&p.age);
		printf("Pid=%d Name=%s, Address=%s Age=%d",p.pid,p.name,p.address,p.age);
	}
