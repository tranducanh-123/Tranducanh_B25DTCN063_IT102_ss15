#include <stdio.h>
#include <stdlib.h> 

int sumDigits(int n) {
    n = abs(n);
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int a;
    printf("Nhap so nguyen: ");
    if (scanf("%d", &a) == 1) {
        printf("Tong cac chu so: %d\n", sumDigits(a));
    }
    return 0;
}

