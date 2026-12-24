/*
 * Educational example 004 - if-else
 * Original material for student practice.
 */

#include <stdio.h>

int main(void) {
    int score = 78;

    if (score >= 90) {
        printf("Excellent\n");
    } else if (score >= 70) {
        printf("Good\n");
    } else if (score >= 50) {
        printf("Average\n");
    } else {
        printf("Needs improvement\n");
    }

    return 0;
}
