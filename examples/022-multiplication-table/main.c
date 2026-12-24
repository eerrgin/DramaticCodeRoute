/*
 * Educational example 022 - multiplication table
 * Original educational material.
 */

#include <stdio.h>

int main(void) {
    int n = 7;
    int i;

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
