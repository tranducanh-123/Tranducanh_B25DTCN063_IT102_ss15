#include <stdio.h>
#include <math.h>

void timPhanTuXuatHienNhieuNhat(int arr[], int n, int *phanTu, int *soLan) {
    int maxCount = 0;  
    int value = arr[0]; 

    for (int i = 0; i < n; i++) {
        int count = 1;  
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            value = arr[i];
        }
    }

    *phanTu = value;
    *soLan = maxCount;
}

int main() {
    int n;
    int arr[100];
    int phanTu, soLan;  

    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
        if (n <= 0 || n > 100) {
            printf("Nhap loi! Vui long nhap lai.\n");
        }
    } while (n <= 0 || n > 100);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nCac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%3d", arr[i]);
    }

    
    timPhanTuXuatHienNhieuNhat(arr, n, &phanTu, &soLan);

    printf("\n\nPhan tu xuat hien nhieu nhat la: %d", phanTu);
    printf("\nSo lan xuat hien: %d\n", soLan);

    return 0;
}

