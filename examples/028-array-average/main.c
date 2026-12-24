/*
 * Educational example 028 - array average
 * Original educational material.
 */

#include <stdio.h>

int main(void) {
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    int i;
    float avg;

    for (i = 0; i < 5; i++) {
        sum += arr[i];
    }

    avg = (float)sum / 5;
    printf("Average = %.2f\n", avg);
    return 0;
}
