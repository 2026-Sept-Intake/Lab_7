#include <stdio.h>
#include <stdlib.h>

int compare(int a, int b) {
    if (a > b)
        return 1;
    else if (a < b)
        return -1;
    else
        return 0;
}

int compare_absolute(int a, int b) {
    return compare(abs(a), abs(b));
}

int max(int a, int b, int (*compare_func)(int, int)) {
    if (compare_func(a, b) >= 0)
        return a;
    else
        return b;
}

int main() {
    int a = 8, b = -10;

    printf("Maximum: %d\n", max(a, b, compare));
    printf("Maximum by absolute value: %d\n", max(a, b, compare_absolute));

    return 0;
}
