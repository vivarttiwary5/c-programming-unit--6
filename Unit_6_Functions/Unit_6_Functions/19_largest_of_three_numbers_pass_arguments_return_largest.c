// Unit 6, Program 19 - Largest of Three Numbers: Pass Arguments, Return Largest

#include <stdio.h>

int largest(int x, int y, int z) {
    int max = x;
    if (y > max) {
        max = y;
    }
    if (z > max) {
        max = z;
    }
    return max;
}

int main() {
    int a, b, c, result;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    result = largest(a, b, c);
    printf("Largest = %d\n", result);
    return 0;
}
