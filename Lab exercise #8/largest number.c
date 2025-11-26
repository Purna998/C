#include<stdio.h>
void main(){
	int *a,*b,*c,*largest;
	printf("Enter three numbers:");
	scanf("%d%d%d",&a,&b,&c);
	if(*a>*b && *a>*c){
		*largest=*a;
		printf("Largest number:%d",largest);
	}
	else if(*b>*a && *b>*c){
		*largest=*b;
		printf("Largest number:%d",largest);
	}
	else{
		*largest=*c;
		printf("Largest number:%d",largest);
	}
}
