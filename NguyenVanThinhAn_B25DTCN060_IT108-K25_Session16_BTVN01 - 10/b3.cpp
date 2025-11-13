#include<stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char msg[100],targetChar;
	
	printf("Nhap msg: ");
	fgets(msg,sizeof(msg),stdin);
	msg[strcspn(msg,"\n")] = '\0';
	int size = strlen(msg),i,count = 0;
	
	
	for(i = size - 1;i >= 0;i--){
		printf("%c",msg[i]);
	}	
	return 0;
}
