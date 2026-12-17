// Unit 6, Program 13 - Return the Value of PI

#include <stdio.h>

float get_pi() {
    return 3.14159;
}

int main() {
    float pi;
    pi = get_pi();
    printf("Value of PI = %.5f\n", pi);
    return 0;
}
