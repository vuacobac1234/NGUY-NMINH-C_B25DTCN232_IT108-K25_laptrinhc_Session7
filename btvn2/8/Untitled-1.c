#include <stdio.h>

int main() {
    long long n;
    int x, count = 0;
    printf("Nhập số nguyên n: ");
    scanf("%lld", &n);
    printf("Nhập chữ số x (0–9): ");
    scanf("%d", &x);
    if (x < 0 || x > 9) {
        printf("Chữ số x không hợp lệ!\n");
        return 1;
    }
    long long temp = (n < 0) ? -n : n; 
    while (temp > 0) {
        int digit = temp % 10;
        if (digit == x) {
            count++;
        }
        temp /= 10;
    }
    printf("Chữ số %d xuất hiện %d lần trong số %lld.\n", x, count, n);
    return 0;
}