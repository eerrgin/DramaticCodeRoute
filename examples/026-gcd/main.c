/*
 * Educational example 026 - GCD
 * Original educational code.
 */

#include <stdio.h>

int main(void) {
    int a = 48, b = 18;
    int temp;

    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    printf("GCD = %d\n", a);
    return 0;
}
