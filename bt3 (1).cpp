#include <stdio.h>
#include <limits.h>

int reverseInt(int n) {
    long long rev = 0;           
    int sign = (n < 0) ? -1 : 1;
    long long x = (long long) n * sign;

    while (x > 0) {
        rev = rev * 10 + (x % 10);
        x /= 10;
        if (rev > INT_MAX) {     
            return 0;            
        }
    }
    return (int)(sign * rev);
}

int main() {
    int a;
    printf("Nhap so nguyen: ");
    if (scanf("%d", &a) == 1) {
        int r = reverseInt(a);
        if (r == 0 && a != 0 && (a > 0 ? 1 : -1) * r == 0) {
            printf("Ket qua bi tran so hoac bang 0: %d\n", r);
        } else {
            printf("So dao nguoc: %d\n", r);
        }
    }
    return 0;
}

