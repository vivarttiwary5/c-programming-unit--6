// Unit 6, Program 28 - Pass an Array to a Function and Find its Sum

#include <stdio.h>

int array_sum(int arr[], int n) {
    int i, sum = 0;
    for (i = 0; i < n; i++) {
        sum = sum + arr[i];
    }
    return sum;
}

int main() {
    int arr[50], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Sum of array elements = %d\n", array_sum(arr, n));
    return 0;
}
