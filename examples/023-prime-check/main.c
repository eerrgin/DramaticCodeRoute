/*
 * Educational example 023 - prime check
 * Original material for students.
 */

#include <stdio.h>

int main(void) {
    int n = 29;
    int i;
    int is_prime = 1;

    if (n <= 1) {
        is_prime = 0;
    } else {
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    if (is_prime) {
        printf("%d is prime\n", n);
    } else {
        printf("%d is not prime\n", n);
    }

    return 0;
}
