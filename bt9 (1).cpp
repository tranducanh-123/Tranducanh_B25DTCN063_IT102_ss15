#include <stdio.h>
#include<math.h>
int findLeastFrequent(int arr[], int n) {
    int minCount;
    int result;

    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (i == 0 || count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }

    return result;
}
int main (){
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
	int leastFrequent = findLeastFrequent(arr, n);
    printf("\nPhan tu it xuat hien nhat: %d\n", leastFrequent);
	


}

