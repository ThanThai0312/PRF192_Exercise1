#include <stdio.h>

void swap(double *a, double *b) {
    double temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    double x, y;

    printf("Nhap hai so thuc: ");
    scanf("%lf %lf", &x, &y);

    swap(&x, &y);

    printf("%.2f %.2f\n", x, y);

    return 0;
}
