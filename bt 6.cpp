#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    int arr[100];

    
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
        if (n <= 0 || n > 100)
            printf("So phan tu khong hop le! Vui long nhap lai.\n");
    } while (n <= 0 || n > 100);

    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    
    printf("\nMang truoc khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%3d", arr[i]);
    }

    
    bubbleSort(arr, n);

    
    printf("\nMang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%3d", arr[i]);
    }

    printf("\n");
    return 0;
}

