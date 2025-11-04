#include<stdio.h>
int main(){
	int arr[6] = {5,1,8,3,2,7};
	int size = sizeof(arr)/sizeof(int);
	
	printf("Mang sau khi xap xep: ");
	for(int i = 0;i < size;i++){
		for(int j = 0;j < size-1-i;j++){
			if(arr[j+1] < arr[j]){
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	
	for(int i = 0;i < size;i++){
		printf("%4d",arr[i]);
	}
	
	int find = 5,flag = -1;
	for(int i = 0;i < size;i++){
		if(find == arr[i]){
			flag = i;
		}
	}
	
	if(flag != -1){
		printf("\nChi so can tim: %d",flag);
	}
	
	return 0;
}
