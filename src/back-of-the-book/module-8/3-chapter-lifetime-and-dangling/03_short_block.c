/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Reference solution for exercises/03_short_block.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    int scores[] = {4, 12, 9};
    int best = scores[0];
    int *winner = &best;

    for (int i = 1; i < 3; i++) {
        if (scores[i] > *winner) {
            *winner = scores[i];
        }
    }
    printf("Winner: %d\n", *winner);
    return 0;
}
