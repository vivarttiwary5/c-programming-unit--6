// Unit 6, Program 20 - Simple Interest: Pass Arguments, Return Interest

#include <stdio.h>

float simple_interest(float p, float r, float t) {
    return (p * r * t) / 100;
}

int main() {
    float principal, rate, time, si;
    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &principal, &rate, &time);
    si = simple_interest(principal, rate, time);
    printf("Simple Interest = %.2f\n", si);
    return 0;
}
