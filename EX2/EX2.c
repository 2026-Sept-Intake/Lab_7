#include <stdio.h>
#define PI 3.14159

void calc_circle(float radius, float *circumference, float *area) {
    *circumference = 2.0f * PI * radius;
    *area = PI * radius * radius;
}

int main(void) {
    float radius, circumference, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    calc_circle(radius, &circumference, &area);

    printf("Circumference: %.2f\n", circumference);
    printf("Area: %.2f\n", area);

    return 0;
}
