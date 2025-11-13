#include<stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char msg[] = "Hello world, skibidi toirette",targetChar;
	int size = sizeof(msg)/sizeof(char) - 1,i,j;
	
	for(i = 0;i < size;i++){
		if(i == 0 || msg[i - 1] == ' '){
			if(msg[i] >= 'a' && msg[i] <= 'z'){
				msg[i] = msg[i] - 32;
			}
		}
	}
	
	printf("\n%s",msg);
	
	return 0;
}
