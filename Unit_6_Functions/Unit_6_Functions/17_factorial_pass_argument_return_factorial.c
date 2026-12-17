// Unit 6, Program 17 - Factorial: Pass Argument, Return Factorial

#include <stdio.h>

long factorial(int n) {
    long f = 1;
    int i;
    for (i = 1; i <= n; i++) {
        f = f * i;
    }
    return f;
}

int main() {
    int num;
    long result;
    printf("Enter a number: ");
    scanf("%d", &num);
    result = factorial(num);
    printf("Factorial of %d = %ld\n", num, result);
    return 0;
}
