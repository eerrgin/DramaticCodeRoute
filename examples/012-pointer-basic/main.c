/*
 * Educational example 012 - basic pointer
 * Original educational material.
 */

#include <stdio.h>

int main(void) {
    int value = 42;
    int *ptr = &value;

    printf("Value: %d\n", value);
    printf("Address: %p\n", (void*)ptr);
    printf("Value via pointer: %d\n", *ptr);

    return 0;
}
