/*
 * Educational example 015 - factorial
 * Original material for students.
 */

#include <stdio.h>

int main(void) {
    int n = 5;
    int fact = 1;
    int i;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    printf("%d! = %d\n", n, fact);
    return 0;
}
