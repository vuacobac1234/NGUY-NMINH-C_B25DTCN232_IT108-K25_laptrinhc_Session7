#include <stdio.h>
#include <math.h>
int main() {
    int n;
    printf("Vui long nhap n: ");
    scanf("%d", &n);
    for (int a = 0; pow(a, 3) <= n; a++) {
        for (int b = 0; pow(b, 3) <= n; b++) {
            if (pow(a, 3) + pow(b, 3) <= n) {
                printf("%d %d\n", a, b);
            }
        }
    }
    return 0;
}