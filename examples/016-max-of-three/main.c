/*
 * Educational example 016 - max of three
 * Original educational code.
 */

#include <stdio.h>

int main(void) {
    int a = 15, b = 42, c = 27;
    int max;

    if (a >= b && a >= c) {
        max = a;
    } else if (b >= a && b >= c) {
        max = b;
    } else {
        max = c;
    }

    printf("Maximum: %d\n", max);
    return 0;
}
