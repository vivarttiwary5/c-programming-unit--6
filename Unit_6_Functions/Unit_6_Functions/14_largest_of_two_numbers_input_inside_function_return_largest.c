// Unit 6, Program 14 - Largest of Two Numbers: Input Inside Function, Return Largest

#include <stdio.h>

int largest() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a > b) {
        return a;
    }
    return b;
}

int main() {
    int result;
    result = largest();
    printf("Largest = %d\n", result);
    return 0;
}
