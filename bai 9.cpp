#include <stdio.h>

int uocChungLonNhat(int a,int b){
	while(a!=b){
	
	if(a>b){
		a=a-b;
	}else{
		b=b-a;
	}
}
	return a;
}
void inUocChungLonNhat(int a,int b){
	printf("Uoc chung lon nhat cua so %d va %d la: %d",a,b,uocChungLonNhat(a,b));
}
int main(){
	int a,b;
	printf("Nhap gia tri a:");
	scanf("%d",&a);
	
	printf("Nhap gia tri b:");
	scanf("%d",&b);
	
	inUocChungLonNhat(a,b);
	
}
