#include<stdio.h>
int main(){
	FILE *msg;
	char data;
	msg=fopen("emp.txt","r");
	while(1){
		data=fgetc(msg);
		if(data==EOF){
			break;
		}
		printf("%c",data);
	}
	fclose;
	return 0;
}
