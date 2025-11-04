#include<stdio.h>
int main(){
	int arr[] = {64,25,12,22,11};
	
	printf("Mang chua xap xep: ");
	int size = sizeof(arr)/sizeof(int);
	for(int i = 0;i < size;i++){
		printf("%d\t",arr[i]);
	}
	
	for(int i = 0;i < size;i++){
		for(int j = 0;j < size-1-i;j++){
			if(arr[j+1] < arr[j]){
			int temp = arr[j];
			arr[j] = arr[j+1];
			arr[j+1] = temp;
			}
		}
	}
	
	printf("\nMang da xap xep: ");
	for(int i = 0;i < size;i++){
		printf("%d\t",arr[i]);
	}
	
	return 0;
}
