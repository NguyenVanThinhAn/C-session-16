#include<stdio.h>
#include <stdlib.h>
#include <string.h>

void countElements(char msg[],int size){
	int i,charCount = 0,numCount = 0,specialCount = 0;
	for(i = 0;i < size;i++){
		if(msg[i] >= 'a' && msg[i] <= 'z'){
			charCount++;
		}else if(msg[i] >= '0' && msg[i] <= '9'){
			numCount++;
		}else{
			specialCount++;
		}
	}
	printf("So chu cai: %d",charCount);
	printf("\nSo chu so: %d",numCount);
	printf("\nSo ky tu dac biet: %d",specialCount);
}

int main(){
	char msg[] = "awnjfiawi93u9ru489u384u93@@##$#$";
	int size = sizeof(msg)/sizeof(char) - 1;
	
	countElements(msg,size);
	
	return 0;
}
