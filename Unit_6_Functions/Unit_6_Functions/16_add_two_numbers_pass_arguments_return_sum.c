// Unit 6, Program 16 - Add Two Numbers: Pass Arguments, Return Sum

#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int main() {
    int a, b, sum;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    sum = add(a, b);
    printf("Sum = %d\n", sum);
    return 0;
}
