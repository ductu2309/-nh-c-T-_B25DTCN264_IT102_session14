#include<stdio.h>
void inMang(int n,int arr[]){
	printf("Nhap so phan tu trong mang la: ");
	for(int i=0;i<n;i++){
		printf("%d ", arr[i]);
	}
}

int main(){
	int n;
	int arr[100];
	
	printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);
    
	for(int i=0;i<n;i++){
		printf("Nhap gia tri theo thu tu %d la: ",i+1);
		scanf("%d",&arr[i]);
		
	}
	
    inMang(n, arr);
}
