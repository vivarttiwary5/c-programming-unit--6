// Unit 6, Program 2 - Print Multiplication Table of 5

#include <stdio.h>

void table() {
    int i;
    for (i = 1; i <= 10; i++) {
        printf("5 x %d = %d\n", i, 5 * i);
    }
}

int main() {
    table();
    return 0;
}
