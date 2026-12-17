#include <stdio.h>
#include <stdlib.h>

/* Normal comparison: 1 if a > b, -1 if b > a, 0 if equal */
int compare(int a, int b)
{
    if (a > b) return 1;
    if (b > a) return -1;
    return 0;
}

/* Absolute value comparison: same return values, but on |a| and |b| */
int compare_absolute(int a, int b)
{
    int abs_a = abs(a);
    int abs_b = abs(b);

    if (abs_a > abs_b) return 1;
    if (abs_b > abs_a) return -1;
    return 0;
}

/* Returns the "larger" number according to the comparison function passed in */
int max(int a, int b, int (*compare)(int, int))
{
    if (compare(a, b) >= 0)   /* a is larger, or they are equal */
        return a;
    return b;
}

int main(void)
{
    int a = 8, b = -10;

    printf("Input: a = %d, b = %d\n", a, b);
    printf("Simple Comparison: max = %d\n", max(a, b, compare));
    printf("Absolute Comparison: max = %d\n", max(a, b, compare_absolute));

    return 0;
}
