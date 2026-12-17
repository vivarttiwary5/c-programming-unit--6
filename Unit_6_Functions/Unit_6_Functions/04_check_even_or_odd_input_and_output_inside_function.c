// Unit 6, Program 4 - Check Even or Odd (Input and Output Inside Function)

#include <stdio.h>

void check() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n % 2 == 0) {
        printf("%d is Even.\n", n);
    } else {
        printf("%d is Odd.\n", n);
    }
}

int main() {
    check();
    return 0;
}
