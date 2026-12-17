// Unit 6, Program 8 - Factorial: Pass Argument, Print Inside Function

#include <stdio.h>

void factorial(int n) {
    long f = 1;
    int i;
    for (i = 1; i <= n; i++) {
        f = f * i;
    }
    printf("Factorial of %d = %ld\n", n, f);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    factorial(num);
    return 0;
}
