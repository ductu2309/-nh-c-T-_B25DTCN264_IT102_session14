#include <stdio.h>
#include <math.h>
int soNguyenTo(int n){
	if(n<2){
		return=0;
	}
	int flag=0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			flag=0;
		}else{
			flag=1;
		}
	}
	return flag;
}
int main(){
	int n;
	printf("Nhap 1 so nguyen: ");
	scanf("%d",&n);
	
	if(soNguyenTo(n)==1){
		printf("So %d la so nguyen to\n",n);
	}else{
		printf("So %d khong phai so nguyen to\n",n);
	}
	return 0;
}
