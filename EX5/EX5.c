#include<stdio.h>
#include<stdlib.h>

int compare(int a, int b) {
    if (a>b) return 1;
    if (b>a) return -1;
    return 0;
}

int compare_absolute(int a, int b) {
    int abs_a = abs(a);
    int abs_b = abs(b);
    if (abs_a > abs_b) return 1;
    if (abs_b > abs_a) return -1;
    return 0;
}

int max(int a, int b, int (*compare)(int, int)) {
    return (compare(a, b) > 0) ? a : b;
}

int main(void) {
    int a = 8, b = -10;

    int result1 = max(a, b, compare);
    int result2 = max(a, b, compare_absolute);

    printf("Simple Comparison: max = %d\n", result1);
    printf("Absolute Comparison: max = %d\n", result2);

    return 0;
}
