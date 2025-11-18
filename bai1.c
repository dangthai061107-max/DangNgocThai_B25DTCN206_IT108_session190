#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int findMax(int *arr, int n) {
    int max = *arr; 

    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }

    return max;
}

int main() {
    int n;
    textColor(11);
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    
    textColor(11);
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int maxValue = findMax(arr, n);
    
    textColor(12);
    printf("Phan tu lon nhat trong mang la: %d\n", maxValue);
    
        textColor(14);
        printf(" - thai cntt6 - \n");
        
    return 0;
}

