#include <stdio.h>

int soHoanHao(int n){

	if(n<2){
		return =0;
	}
	int flag=0;
	int sum=0;
	for(int i=1;i<=n/2;i++){
		if(n%i==0){
			sum+= i;
		}else if(i*i!=n){
			sum+= n/i;
		}
	}
	if(sum==n){
		flag=1;
	}else{
		flag=0;
	}	
	return flag;
}
int main(){
	int a, b;
	printf("Nhap 1 so nguyen duong a = ");
	scanf("%d",&a);
	
	printf("Nhap 1 so nguyen duong b = ");
	scanf("%d",&b);
	
	if(soHoanHao(a)==1){
		printf("So %d la so hoan hao\n",a);
	}else{
		printf("So %d khong la so hoan hao\n",a);
	}
	
	if(soHoanHao(b)==1){
		printf("So %d la so hoan hao\n",b);
	}else{
		printf("So %d khong la so hoan hao\n",b);
	}
}
