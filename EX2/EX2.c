#include <stdio.h>
#define PI 3.14159265

void calculate_circle(float radius, float *circumference, float *area) {
    *circumference = 2 * PI * radius;
    *area = PI * radius * radius;
}

int main() {
    float radius, circumference, area;

    float *pCircumference = &circumference;
    float *pArea = &area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    calculate_circle(radius, pCircumference, pArea);

    printf("Radius: %g\n", radius);
    printf("Circumference: %.2f\n", circumference);
    printf("Area: %.2f\n", area);

    return 0;
}
