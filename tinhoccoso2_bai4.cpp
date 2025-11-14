
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
int main(){
	int n;
	printf("Nhap tuoi : ");
	scanf("%d",&n);
	if(n<=12){
		printf("Tre em ");
	}
	else if(n>=13 && n<=17){
		printf("Thanh thieu nien");
	}
	else if(n>=18 && n<=59){
		printf("Nguoi lon ");
	}
	else{
		printf("Nguoi cao tuoi");
	}
}


