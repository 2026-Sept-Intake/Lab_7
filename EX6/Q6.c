#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b)
{
    int temp;

    a = abs(a);
    b = abs(b);

    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

void simplify_fraction(int *numerator, int *denominator)
{
    int divisor;

    divisor = gcd(*numerator, *denominator);

    *numerator = *numerator / divisor;
    *denominator = *denominator / divisor;

    if (*denominator < 0)
    {
        *numerator = -*numerator;
        *denominator = -*denominator;
    }
}

int main()
{
    int numerator, denominator;

    printf("Enter numerator: ");
    scanf("%d", &numerator);

    printf("Enter denominator: ");
    scanf("%d", &denominator);

    if (denominator == 0)
    {
        printf("Invalid denominator.\n");
        return 1;
    }

    simplify_fraction(&numerator, &denominator);

    printf("Simplified Fraction: %d/%d\n",
           numerator, denominator);

    return 0;
}