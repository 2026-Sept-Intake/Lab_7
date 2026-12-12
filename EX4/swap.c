#include <stdio.h>

/* Swaps the values stored at the two addresses */
void swap(int *a, int *b)
{
    int temp = *a;   /* save the value pointed to by a */
    *a = *b;         /* copy b's value into a's location */
    *b = temp;       /* put the saved value into b's location */
}

int main(void)
{
    int a = 5, b = 10;

    printf("Before swap: a = %d, b = %d\n", a, b);

    swap(&a, &b);    /* pass the addresses of a and b */

    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}
