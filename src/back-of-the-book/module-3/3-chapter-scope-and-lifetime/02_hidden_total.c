/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Reference solution for exercises/02_hidden_total.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int total = 0;

    for (int i = 1; i <= 4; i++) {
        total = total + i;
    }
    printf("Total: %d\n", total);
    return 0;
}
