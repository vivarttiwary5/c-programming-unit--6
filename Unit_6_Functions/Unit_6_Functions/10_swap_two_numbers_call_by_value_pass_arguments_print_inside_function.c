// Unit 6, Program 10 - Swap Two Numbers (Call by Value): Pass Arguments, Print Inside Function

#include <stdio.h>

void swap(int x, int y) {
    int temp;
    temp = x;
    x = y;
    y = temp;
    printf("Inside function after swap: x = %d, y = %d\n", x, y);
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(a, b);
    printf("In main (unchanged, call by value): a = %d, b = %d\n", a, b);
    return 0;
}
