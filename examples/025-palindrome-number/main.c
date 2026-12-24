/*
 * Educational example 025 - palindrome number
 * Original material for students.
 */

#include <stdio.h>

int main(void) {
    int num = 1221;
    int original = num;
    int rev = 0;

    while (num > 0) {
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    if (original == rev) {
        printf("%d is a palindrome\n", original);
    } else {
        printf("%d is not a palindrome\n", original);
    }

    return 0;
}
