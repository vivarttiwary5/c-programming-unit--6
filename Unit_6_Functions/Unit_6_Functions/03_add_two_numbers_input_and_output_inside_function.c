// Unit 6, Program 3 - Add Two Numbers (Input and Output Inside Function)

#include <stdio.h>

void add() {
    int a, b, sum;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    sum = a + b;
    printf("Sum = %d\n", sum);
}

int main() {
    add();
    return 0;
}
