// Unit 6, Program 9 - Largest of Two Numbers: Pass Arguments, Print Inside Function

#include <stdio.h>

void largest(int x, int y) {
    if (x > y) {
        printf("Largest = %d\n", x);
    } else {
        printf("Largest = %d\n", y);
    }
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    largest(a, b);
    return 0;
}
