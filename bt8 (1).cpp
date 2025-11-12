#include <stdio.h>


int removeDuplicates(int arr[], int size) {
    if (size == 0) return 0; 

    int newSize = 0; 

    for (int i = 0; i < size; i++) {
        int isDuplicate = 0;

        
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1;
                break;
            }
        }

        
        if (!isDuplicate) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    return newSize; 
}

int main() {
    int arr[100];
    int n;

    
    do {
        printf("Nhap so luong phan tu (1 - 100): ");
        scanf("%d", &n);
    } while (n <= 0 || n > 100);

    
    printf("Nhap %d phan tu cho mang:\n", n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nmang  sau khi nhap la:");
    for(int i =0;i<n;i++){
    	printf("%3d",arr[i]);
	}

    
    int newSize = removeDuplicates(arr, n);

    
    printf("\nMang sau khi loai bo phan tu trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nSo phan tu sau khi loai trung lap: %d\n", newSize);

    return 0;
}

