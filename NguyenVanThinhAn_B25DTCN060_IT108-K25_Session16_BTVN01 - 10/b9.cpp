#include<stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char msg[] = "Hello World",targetChar;
	int size = sizeof(msg)/sizeof(char) - 1,i,j;
	
	printf("Nhap ky tu ban muon xoa: ");
	scanf("%c",&targetChar);
	
	for(i = 0;i < size;i++){
		if(msg[i] == targetChar){
			for(j = i;j < size - 1;j++){
				msg[j] = msg[j + 1];
			}
			msg[size - 1] = 0;
			size--;
			i--;
		}
	}
	
	printf("\n%s",msg);
	
	return 0;
}
