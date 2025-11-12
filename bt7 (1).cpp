#include <stdio.h>


int binarySearch(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x)
            return mid; 
        else if (arr[mid] < x)
            left = mid + 1; 
        else
            right = mid - 1; 
    }

    return -1; 
}

int main() {
    int arr[100];
    int n, x;
    int result;

    
    do {
        printf("Nhap so luong phan tu (1 - 100): ");
        scanf("%d", &n);
        if (n <= 0 || n > 100)
            printf(" Vui long nhap lai!\n");
    } while (n <= 0 || n > 100);

    
    printf("Nhap %d phan tu theo thu tu tang dan:\n", n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    
    result = binarySearch(arr, n, x);

    if (result != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d\n", x, result);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

