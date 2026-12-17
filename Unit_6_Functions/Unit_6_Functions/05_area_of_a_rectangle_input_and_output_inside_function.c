// Unit 6, Program 5 - Area of a Rectangle (Input and Output Inside Function)

#include <stdio.h>

void area() {
    float l, b;
    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);
    printf("Area = %.2f\n", l * b);
}

int main() {
    area();
    return 0;
}
