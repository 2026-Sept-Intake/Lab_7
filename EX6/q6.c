#include <stdio.h>
#include <stdlib.h>

// Function to calculate GCD
int gcd(int a, int b)
{
    a = abs(a);
    b = abs(b);

    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

// Function to simplify fraction using pointers
void simplify_fraction(int *numerator, int *denominator)
{
    int divisor = gcd(*numerator, *denominator);

    if (divisor != 0)
    {
        *numerator = *numerator / divisor;
        *denominator = *denominator / divisor;
    }

    // Keep denominator positive
    if (*denominator < 0)
    {
        *numerator = -*numerator;
        *denominator = -*denominator;
    }
}

int main()
{
    int numerator, denominator;

    // Get input
    printf("Enter numerator: ");
    scanf("%d", &numerator);

    printf("Enter denominator: ");
    scanf("%d", &denominator);

    if (denominator == 0)
    {
        printf("Error: Denominator cannot be zero.\n");
        return 1;
    }

    // Call function using addresses
    simplify_fraction(&numerator, &denominator);

    // Display simplified fraction
    printf("Simplified Fraction: %d/%d\n",
           numerator, denominator);

    return 0;
}