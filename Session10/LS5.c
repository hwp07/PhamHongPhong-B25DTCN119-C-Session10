#include<stdio.h>
int main(){
	int find = 2;
	int arr[6] = {1,2,3,4,2,2};
	int size = sizeof(arr)/sizeof(int);
	
	int flag = -1,count = 0;
	for(int i = 0; i < size;i++){
		if(find == arr[i]){
			flag = i;
			count++;
		}
	}
	
	if(flag != -1){
		printf("So lan xuat hien: %d",count);
	}
	return 0;
}
