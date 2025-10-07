#include <stdio.h>

int main() {
    int n;
    double S = 0.0;
    printf("Nhap n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Gia tri n phai lon hon 0.\n");
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        S += 1.0 / i;
    }
    printf("%.2f\n", S);

    return 0;
}