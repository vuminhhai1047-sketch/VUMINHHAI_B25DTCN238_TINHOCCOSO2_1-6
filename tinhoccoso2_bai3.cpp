#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
int main(){
	int n;
	printf("Nhap so luong phan tu trong day : ");
	scanf("%d",&n);
	int array[n];
	int tong=0;
	printf("Nhap cac so : ");
	for(int i=0;i<n;i++){
		scanf("%d",&array[i]);
	}
	for(int i=0;i<n;i++){
		if(array[i]%2!=0){
			tong+=array[i];
		}
	}
	printf("Tong cac so le trong day la : %d",tong);
}
