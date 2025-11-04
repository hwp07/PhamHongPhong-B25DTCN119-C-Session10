#include<stdio.h>
int main(){
	int arr[5] = {1,2,3,4,5};
	int size = sizeof(arr)/sizeof(int);
	
	int flag = -1,find = 3;
	for(int i = 0;i < size;i++){
		if(find == arr[i]){
			flag = i;
			break;
		}
	}
	
	if(flag != -1){
		printf("Chi so phan tu: %d",flag);
	} else {
		printf("Khong tim thay!!!");
	}
}
