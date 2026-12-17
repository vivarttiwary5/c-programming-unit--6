// Unit 6, Program 24 - Call by Value: Function Cannot Change the Original Variable

#include <stdio.h>

void change(int x) {
    x = x + 50;
    printf("Inside function : x = %d\n", x);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Before function call: num = %d\n", num);
    change(num);
    printf("After function call : num = %d\n", num);
    return 0;
}
