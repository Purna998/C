#include<stdio.h>
int main(){
	int a=5;
	int *c;
	c=&a;
	printf("a=%d",a);
	printf("c=%d",*c);
	return 0;
}
