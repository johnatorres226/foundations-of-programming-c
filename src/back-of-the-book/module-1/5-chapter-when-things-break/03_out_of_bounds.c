/* Module 1, Chapter 1.5 — When Things Break
 * Reference solution for exercises/03_out_of_bounds.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int slots[5];

    for (int i = 0; i < 5; i++) {
        slots[i] = i * 10;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d\n", slots[i]);
    }
    return 0;
}
