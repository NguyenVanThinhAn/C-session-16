#include<stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char msg[] = "Hello World",targetChar;
	int size = sizeof(msg)/sizeof(char) - 1,i,count = 0;
	
	printf("Nhap ky tu ban muon dem: ");
	scanf("%c",&targetChar);
	
	for(i = 0;i < size;i++){
		if(msg[i] == targetChar){
			count++;
		}
	}
	
	printf("\nSo lan xuat hien trong chuoi: %d",count);
	
	return 0;
}
