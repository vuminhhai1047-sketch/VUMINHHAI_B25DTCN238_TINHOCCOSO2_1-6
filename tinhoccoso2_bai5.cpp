
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
int main(){
	int a,b;
	printf("Nhap vao 2 so nguyen a va b : ");
	scanf("%d%d",&a,&b);
	int n;
	do{
		printf("\n------------MENU-----------");
		printf("\n1.Tinh tong 2 so ");
		printf("\n2.Tinh hieu 2 so ");
		printf("\n3.Tinh tich 2 so ");
		printf("\n4.Thoat");
		printf("\nChon chuc nang ");
		scanf("%d",&n);
		switch(n){
			case 1:
				printf("Tong 2 so la : %d",a+b);
			break;
			case 2:
				printf("Hieu 2 so la : %d",a-b);
			break;
			case 3:
				printf("Tich 2 so la : %d",a*b);
			break;
			case 4:
				printf("Chuong trinh ket thuc");
			return 0;
		}
	}while(n!=4);
}


