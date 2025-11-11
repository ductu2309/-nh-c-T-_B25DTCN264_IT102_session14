#include<stdio.h>

int tong(int a, int b){
	int sum=a+b;
	return sum;
}

int main(){
	int a, b, sum;
	printf("Nhap so cua a la: ");
	scanf("%d",&a);
	
	printf("Nhap so cua b la: ");
	scanf("%d",&b);
	
	sum=a+b;
	printf("Tong cua a va b la: %d",sum);
}
