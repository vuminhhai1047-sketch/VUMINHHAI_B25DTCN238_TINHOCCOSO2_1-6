
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
int main(){
	int n;
	int count=0;
	int tong=0;
	do{
		printf("Nhap so ( nhap 0 de dung ) : ");
		scanf("%d",&n);
		tong+=n;
		count++;
	}while(n!=0);
	count=count-1;
	float average=(float)tong/count;
	printf("Trung binh : %.1f",average);
}

