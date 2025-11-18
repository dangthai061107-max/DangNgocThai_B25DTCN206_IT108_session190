#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int compareArrays(int *a, int *b, int n) {
    for(int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {
            return 0; 
        }
    }
    return 1; 
}
int main() {
    int n;
    textColor(11);
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr1[n], arr2[n];
    
    textColor(13);
    printf("Nhap cac phan tu cho mang thu nhat:\n");
    for(int i = 0; i < n; i++) {
        printf("arr1[%d] = ", i);
        scanf("%d", arr1 + i);
    }
    
    textColor(10);
    printf("Nhap cac phan tu cho mang thu hai:\n");
    for(int i = 0; i < n; i++) {
        printf("arr2[%d] = ", i);
        scanf("%d", arr2 + i);
    }

    if(compareArrays(arr1, arr2, n)) {
    	textColor(12);
        printf("Hai mang giong nhau.\n");
    } else {
    	textColor(12);
        printf("Hai mang khac nhau.\n");
    }
    
        textColor(14);
        printf(" - thai cntt6 - \n");
        
    return 0;
}

