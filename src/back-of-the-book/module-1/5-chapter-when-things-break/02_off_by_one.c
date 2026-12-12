/* Module 1, Chapter 1.5 — When Things Break
 * Reference solution for exercises/02_off_by_one.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int total = 0;

    for (int i = 1; i <= 5; i++) {
        total += i;
    }
    printf("Sum: %d\n", total);
    return 0;
}
