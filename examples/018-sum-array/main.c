/*
 * Educational example 018 - sum of array
 * Original educational material.
 */

#include <stdio.h>

int main(void) {
    int arr[5] = {3, 7, 2, 9, 4};
    int sum = 0;
    int i;

    for (i = 0; i < 5; i++) {
        sum += arr[i];
    }

    printf("Sum = %d\n", sum);
    return 0;
}
