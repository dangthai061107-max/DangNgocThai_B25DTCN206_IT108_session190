#include <stdio.h>
#define MAX 100
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void nhapMang(int *arr, int *n) {
    textColor(10);
    printf("Nhap so phan tu (toi da %d): ", MAX);
    scanf("%d", n);

    for(int i = 0; i < *n; i++) {
        textColor(11);
        printf("Nhap phan tu thu %d: ", i+1);
        scanf("%d", arr + i);
    }

    textColor(10);
    printf("Nhap mang thanh cong!\n");
}

void hienThiMang(int *arr, int n) {
    textColor(14);
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int tinhTong(int *arr, int n) {
    int tong = 0;
    for(int i = 0; i < n; i++) {
        tong += *(arr + i);
    }
    return tong;
}

int timMax(int *arr, int n) {
    int max = *arr;
    for(int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    do {
    	textColor(11);
        printf("\n======== MENU CHUC NANG ========\n");
        printf("1. Nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        textColor(15);
        printf("================================\n");
        textColor(14);
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                if(n > 0)
                    hienThiMang(arr, n);
                else {
                    textColor(12);
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 3:
                textColor(10);
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                if(n > 0) {
                    textColor(14);
                    printf("Tong cac phan tu: %d\n", tinhTong(arr, n));
                } else {
                    textColor(12);
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 5:
                if(n > 0) {
                    textColor(11);
                    printf("Phan tu lon nhat: %d\n", timMax(arr, n));
                } else {
                    textColor(12);
                    printf("Mang chua duoc nhap!\n");
                }
                break;
            case 6:
                textColor(10);
                printf("Thoat chuong trinh.\n");
                break;
            default:
                textColor(12);
                printf("Lua chon khong hop le!\n");
        }

        textColor(14);
        printf(" - thai cntt6 - \n");

    } while(choice != 6);
    
    return 0;
}

