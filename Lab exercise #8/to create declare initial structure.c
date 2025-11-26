#include<stdio.h>
struct detail{
	// declaration
	char name[20];
	};
void main(){
	struct detail a;
	printf("Enter a name:");
	scanf("%s",&a.name);
	printf("Name : %s",a.name);
	
}
