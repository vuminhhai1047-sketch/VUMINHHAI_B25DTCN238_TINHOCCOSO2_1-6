#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
int main(){
	int n;
	printf("Nhap so nguyen n: ");
	scanf("%d",&n);
	if(n%2==0){
		printf("So %d la so chan ",n);
	}
	else {
		printf("So %d la so le ",n);
	}
}
