#include <stdio.h>

int timMax(int n, int arr[]){
	int max=arr[0];
	for(int i=0;i<n;i++){
		if(arr[i]>max){
			max=arr[i];
		}
	}
	return max;

}
int main(){
	int n, arr[100];
	printf("Nhap so luong phan tu la: ");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++){
		printf("So thu tu %d la: ",i+1);
		scanf("%d",&arr[i]);
		
	}
	int maxValue=timMax(n,arr);
	printf("So lon nhat trong mang la: %d\n",maxValue);
	return 0;
}

