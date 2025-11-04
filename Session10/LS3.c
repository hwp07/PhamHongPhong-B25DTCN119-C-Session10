#include<stdio.h>
int main(){
	int find = 3;
	int arr[5] = {2,4,6,8,10};
	int size = sizeof(arr)/sizeof(int);
	
	int flag = -1;
	for(int i = 0; i < size;i++){
		if(find == arr[i]){
			flag = i;
			break;
		}
	}
	
	if(flag != -1){
		printf("Phan tu can tim o vi tri %d",flag);
	} else {
		printf("Khong tim thay");
	}
	
	return 0;
}
