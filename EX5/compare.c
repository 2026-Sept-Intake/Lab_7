#include <stdio.h>
#include <stdlib.h>

int compare(int a, int b)
{
    if (a > b)
        return 1;
    else if (a < b)
        return -1;
    else
        return 0;
}

int compare_absolute(int a, int b)
{
    return compare(abs(a), abs(b));
}

int max(int a, int b, int (*compare_func)(int, int))
{
    if (compare_func(a, b) >= 0)
        return a;
    else
        return b;
}

int main(void)
{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Simple Comparison: max = %d\n",
           max(a, b, compare));

    printf("Absolute Comparison: max = %d\n",
           max(a, b, compare_absolute));

    return 0;
}
