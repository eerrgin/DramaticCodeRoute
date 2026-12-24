/*
 * Educational example 020 - count digits
 * Original educational code.
 */

#include <stdio.h>

int main(void) {
    int num = 98765;
    int count = 0;

    if (num == 0) {
        count = 1;
    } else {
        while (num != 0) {
            num = num / 10;
            count++;
        }
    }

    printf("Number of digits: %d\n", count);
    return 0;
}
