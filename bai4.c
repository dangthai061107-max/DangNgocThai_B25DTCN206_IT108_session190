#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) { 
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    textColor(13);
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    textColor(11);
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int x;
    textColor(10);
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

    int result = countValue(arr, n, x);
    
        textColor(12);
    printf("Gia tri %d xuat hien %d lan trong mang.\n", x, result);
    
        textColor(14);
        printf(" - thai cntt6 - \n");
        
    return 0;
}

