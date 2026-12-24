/*
 * Educational example 019 - reverse number
 * Original material for students.
 */

#include <stdio.h>

int main(void) {
    int num = 1234;
    int rev = 0;

    while (num > 0) {
        rev = rev * 10 + num % 10;
        num = num / 10;
    }

    printf("Reversed: %d\n", rev);
    return 0;
}
