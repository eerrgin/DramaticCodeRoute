/*
 * Educational example 011 - simple function
 * Original material for practice.
 */

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main(void) {
    int result = add(12, 8);
    printf("12 + 8 = %d\n", result);
    return 0;
}
