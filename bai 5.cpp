 #include <stdio.h>

int giaiThua(int n){
    int gt = 1;
    for(int i = 1; i <= n; i++){
        gt = gt * i;
    }
    return gt;
}
void kq(int n){
	printf("Giai thua cua %d la: %d",n,giaiThua(n));
}

int main(){
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    
    kq(n);
    
    return 0;
}

