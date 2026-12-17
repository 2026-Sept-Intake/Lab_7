#include<stdio.h>

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a%b);
}

void simplify_fraction(int *numerator, int *denominator) {
    int g = gcd(*numerator, *denominator);
    if (g != 0) {
        *numerator   /= g;
        *denominator /= g;
    }
}

int main(void) {
    int numerator, denominator;

    printf("Enter numerator: ");
    scanf("%d", &numerator);
    printf("Enter denominator: ");
    scanf("%d", &denominator);

    simplify_fraction(&numerator, &denominator);

    printf("Simplified Fraction: %d/%d\n", numerator,denominator);

    return 0;
}
