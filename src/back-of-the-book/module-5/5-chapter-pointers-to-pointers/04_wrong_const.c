/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Reference solution for exercises/04_wrong_const.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int numbers[] = {4, 12, 7};
    const int *best = numbers;
    const int *p = numbers;

    while (p < numbers + 3) {
        if (*p > *best) {
            best = p;
        }
        p++;
    }
    printf("Largest: %d\n", *best);
    return 0;
}
