/*
 * Educational example 024 - Fibonacci
 * Original educational material.
 */

#include <stdio.h>

int main(void) {
    int n = 10;
    int a = 0, b = 1, next;
    int i;

    printf("Fibonacci: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    return 0;
}
