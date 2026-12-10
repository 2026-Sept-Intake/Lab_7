#include <stdio.h>

void calculate_circle(float radius, float *circumference, float *area)
{
    *circumference = 2 * 3.14 * radius;

    *area = 3.14 * radius * radius;

}

int main(void)
{
    float radius, circumference, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    calculate_circle(radius, &circumference, &area);

    printf("Circumference: %.2f\n", circumference);
    printf("Area: %.2f\n", area);

    return 0;
}
