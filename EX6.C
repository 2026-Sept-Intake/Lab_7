#include <stdio.h>
#include <stdlib.h> 

int find_gcd(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void simplify_fraction(int *numerator, int *denominator) {
    if (*denominator == 0) {
        return; 
    }

    int gcd = find_gcd(*numerator, *denominator);
    *numerator /= gcd;
    *denominator /= gcd;

    
    if (*denominator < 0) {
        *numerator = -(*numerator);
        *denominator = -(*denominator);
    }
}

int main() {
    int num, den;

    printf("Enter Numerator: ");
    scanf("%d", &num);
    printf("Enter Denominator: ");
    scanf("%d", &den);

    if (den == 0) {
        printf("Error: Denominator cannot be zero.\n");
        return 1;
    }

    simplify_fraction(&num, &den);

    printf("Simplified Fraction: %d/%d\n", num, den);

    return 0;
}
