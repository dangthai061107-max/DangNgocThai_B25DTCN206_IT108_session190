#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void countEvenOdd(int *arr, int n, int *even, int *odd) {
	
    *even = 0;  
    *odd = 0;
    
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            (*even)++;
        } else {   
            (*odd)++;
        }
    }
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

    int evenCount, oddCount;

    countEvenOdd(arr, n, &evenCount, &oddCount);

   	textColor(10);
    printf("So phan tu chan: %d\n", evenCount);
    
    textColor(12);
    printf("So phan tu le: %d\n", oddCount);
    
        textColor(14);
        printf(" - thai cntt6 - \n");
        
    return 0;
}

