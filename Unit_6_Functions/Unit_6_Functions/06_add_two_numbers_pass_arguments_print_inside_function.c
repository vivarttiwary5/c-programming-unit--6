// Unit 6, Program 6 - Add Two Numbers: Pass Arguments, Print Inside Function

#include <stdio.h>

void add(int x, int y) {
    printf("Sum = %d\n", x + y);
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    add(a, b);
    return 0;
}
