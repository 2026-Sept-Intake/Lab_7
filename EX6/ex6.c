#include <stdio.h>
#include <stdlib.h>

/* Greatest common divisor using Euclid's algorithm */
int gcd(int a, int b)
{
    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

/* Reduces the fraction in place using output parameters */
void simplify_fraction(int *numerator, int *denominator)
{
    int divisor = gcd(*numerator, *denominator);

    if (divisor == 0)   /* both are zero, nothing to simplify */
        return;

    *numerator /= divisor;
    *denominator /= divisor;

    /* keep the sign on the numerator, e.g. 3/-4 becomes -3/4 */
    if (*denominator < 0) {
        *numerator = -*numerator;
        *denominator = -*denominator;
    }
}

int main(void)
{
    int numerator, denominator;

    printf("Enter the numerator: ");
    scanf("%d", &numerator);

    printf("Enter the denominator: ");
    scanf("%d", &denominator);

    if (denominator == 0) {
        printf("Error: denominator cannot be zero.\n");
        return 1;
    }

    simplify_fraction(&numerator, &denominator);

    printf("Simplified Fraction: %d/%d\n", numerator, denominator);

    return 0;
}
