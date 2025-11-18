#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void copyArray(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);
    }
}

int main() {
    int n;
    textColor(11);
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int A[n], B[n];

    printf("Nhap cac phan tu cua mang A:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    copyArray(A, B, n);

    printf("Mang B sau khi sao chep:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\n", B[i]);
    }
        textColor(14);
        printf(" - thai cntt6 - \n");
		return 0;
}

