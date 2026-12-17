#include <stdio.h>

int main(void) {
    float x = 5.5f;
    float *p = &x;

    printf("Address before increment: %p\n", (void *)p);
    p++;
    printf("Address aftar increment:  %p\n", (void *)p);

    return 0;
}
