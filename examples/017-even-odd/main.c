/*
 * Educational example 017 - even or odd
 * Original material for practice.
 */

#include <stdio.h>

int main(void) {
    int number = 17;

    if (number % 2 == 0) {
        printf("%d is even\n", number);
    } else {
        printf("%d is odd\n", number);
    }

    return 0;
}
