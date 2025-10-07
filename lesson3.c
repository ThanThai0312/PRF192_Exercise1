#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    int count = 0;

    printf("Nhap m: ");
    scanf("%lld", &n);

    if (n < 1) {
        printf("m phai >= 1\n");
        return 0;
    }

    long long i;
    for (i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            if (i * i == n)
                count++;   
            else
                count += 2;   
        }
    }

    printf("%d\n", count);
    return 0;
}