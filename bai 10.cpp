#include <stdio.h>
#include <stdlib.h>
const int MAX = 100;
void nhapMang(int arr[], int *n){
    do {
        printf("Nhap so luong phan tu (0-%d): ", MAX);
        scanf("%d", n);
        if(*n < 0 || *n > MAX)
            printf("So phan tu khong hop le. Nhap lai\n");
    } while(*n < 0 || *n > MAX);

    for(int i=0; i<*n; i++){
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    if(*n >= MAX) {
        printf("Mang da day!\n");
        return;
    }
    int pos, value;
    printf("Nhap gia tri can them: ");
    scanf("%d", &value);
    printf("Nhap vi tri can them (0 den %d): ", *n);
    scanf("%d", &pos);
    if(pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = *n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    (*n)++;
    printf("Da them thanh cong!\n");
}

void suaPhanTu(int arr[], int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos, value;
    printf("Nhap vi tri can sua (0 den %d): ", n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    arr[pos] = value;
    printf("Da sua thanh cong!\n");
}

void xoaPhanTu(int arr[], int *n) {
    if(*n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri can xoa (0 den %d): ", *n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i+1];
    }
    (*n)--;
    printf("Da xoa thanh cong!\n");
}

void sapXepGiamDan(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep giam dan!\n");
}

void sapXepTangDan(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep tang dan!\n");
}

void timKiemTuyenTinh(int arr[], int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for(int i = 0; i < n; i++) {
        if(arr[i] == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if(!found) printf("Khong tim thay gia tri %d\n", x);
}

void timKiemNhiPhan(int arr[], int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    int left = 0, right = n-1, found = -1;
    while(left <= right) {
        int mid = (left + right) / 2;
        if(arr[mid] == x) {
            found = mid;
            break;
        } else if(arr[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    if(found != -1) printf("Tim thay %d tai vi tri %d\n", x, found);
    else printf("Khong tim thay gia tri %d\n", x);
}
int main(){
int n = 0;
int choose;
int arr[MAX];
do{
	printf("|--------------------------------------------------|\n");
	printf("|                        MENU                      |\n");
	printf("|1. Nhap so phan tu can nhap va gai tri cac phan tu|\n");
	printf("|2. In ra gia tri phan tu dang quan ly             |\n");
	printf("|3. thêm mot phan tu và vi tri chi dinh            |\n");
	printf("|4. Sua mot phan o vi tri chi dinh                 |\n");
	printf("|5. Xoa mot phan tu o vi tri chi dinh              |\n");
	printf("|6. Sap xep cac phan tu                            |\n");
	printf("|   1. Giam dan                                    |\n");
	printf("|   2. Tang dan                                    |\n");
	printf("|7. Xoa mot phan tu o vi tri chi dinh              |\n");
	printf("|   1. Tim kiem tuyen tinh                         |\n");
	printf("|   2. Tim kiem nhi phan                           |\n");
	printf("|8. Thoat                                          |\n");
	printf("|--------------------------------------------------|\n");
	printf("xin moi chon: ");
	
	scanf("%d", &choose);
	
	switch(choose) {
            case 1: nhapMang(arr, &n); break;
            case 2: inMang(arr, n); break;
            case 3: themPhanTu(arr, &n); break;
            case 4: suaPhanTu(arr, n); break;
            case 5: xoaPhanTu(arr, &n); break;
            case 6: {
                int subChoice;
                printf("1. Sap xep giam dan\n");
                printf("2. Sap xep tang dan\n");
                printf("Lua chon: ");
                scanf("%d", &subChoice);
                if(subChoice == 1) sapXepGiamDan(arr, n);
                else if(subChoice == 2) sapXepTangDan(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;
            }
            case 7: {
                int subChoice;
                printf("1. Tim kiem tuyen tinh\n");
                printf("2. Tim kiem nhi phan\n");
                printf("Lua chon: ");
                scanf("%d", &subChoice);
                if(subChoice == 1) timKiemTuyenTinh(arr, n);
                else if(subChoice == 2) timKiemNhiPhan(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;
            }
            case 8: exit(0);
            default: printf("Lua chon khong hop le!\n");
        }
}while(1);
}

