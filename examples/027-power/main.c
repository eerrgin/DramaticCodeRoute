/*
 * Educational example 027 - power calculation
 * Original material for practice.
 */

#include <stdio.h>

int main(void) {
    int base = 3;
    int exp = 4;
    int result = 1;
    int i;

    for (i = 0; i < exp; i++) {
        result *= base;
    }

    printf("%d^%d = %d\n", base, exp, result);
    return 0;
}
