/*
 * Educational example 008 - do-while
 * Original material for practice.
 */

#include <stdio.h>

int main(void) {
    int count = 0;

    do {
        printf("Count: %d\n", count);
        count++;
    } while (count < 3);

    return 0;
}
