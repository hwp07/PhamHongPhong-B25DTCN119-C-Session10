#include<stdio.h>
int main(){
	int arr[5] = {5,1,4,2,8};
	int size = sizeof(arr)/sizeof(int);
	
	printf("Mang chua xap xep: ");
	for(int i = 0;i < size;i++){
		printf("%4d",arr[i]);
	}
	
	printf("\nMang sau khi xap xep: ");
	for(int i=0;i<size;i++){
		for(int j = 0;j < size - 1 - i;j++){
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
	
}
