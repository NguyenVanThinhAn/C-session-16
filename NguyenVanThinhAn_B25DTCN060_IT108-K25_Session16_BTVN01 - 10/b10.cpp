#include<stdio.h>
#include <stdlib.h>
#include <string.h>

void countString(char arr[],int size){
	int i,j,count,skip;
	for(i = 0;i < size;i++){
		count = 0;
		skip = 0;
		for(j = 0;j < i;j++){
			if(arr[j] == arr[i]){
				skip = 1;
				break;
			}
		}
		if(skip){
			continue;
		}
		if(!((arr[i] >= 'a' && arr[i] <= 'z') || 
		     (arr[i] >= 'A' && arr[i] <= 'Z') || 
		     (arr[i] >= '0' && arr[i] <= '9'))){
		    continue;
		}
		printf("\n%c: ",arr[i]);
		count = 1;
		for(j = i+1;j < size;j++){
			if(arr[i] == arr[j]){
				count++;
			}
		}
		printf("%d",count);
	}
	
}

int main(){
	char arr[] = {"ababnfajbfjabbguiahifhiagfah"};
	int size = sizeof(arr)/sizeof(char) - 1;
	
	countString(arr,size);
	return 0;
}
