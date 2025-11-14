#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
int main(){
	int n;
	char c[100];
	printf("Nhap ten : ");
	fgets(c,100,stdin);
	c[strlen(c)-1]='\0'; 
	printf("Nhap tuoi : ");
	scanf("%d",&n);
	printf("Ten ban la %s ,ban %d tuoi",c,n);
}
