#include<stdio.h>

int tinhTong(int arr[], int n){
	int i, tong = 0;
	for(i = 0; i < n; i++){
		tong += arr[i];
	}
	return tong;
}
int main(){
	int arr[] = {1, 2, 3, 4, 5};
	int n = sizeof(arr) / sizeof(arr[0]);
	
	printf("Tong cac phan tu trong mang la: %d\n", tinhTong(arr, n));
	
	return 0;
}
