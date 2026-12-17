// Unit 6, Program 15 - Area of a Circle: Input Inside Function, Return Area

#include <stdio.h>

#define PI 3.14159
float circle_area() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    return PI * r * r;
}

int main() {
    float area;
    area = circle_area();
    printf("Area of Circle = %.2f\n", area);
    return 0;
}
