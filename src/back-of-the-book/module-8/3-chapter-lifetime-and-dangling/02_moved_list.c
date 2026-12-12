/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Reference solution for exercises/02_moved_list.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *scores = malloc(3 * sizeof(*scores));
    int best = 1;

    if (scores == NULL) {
        return 1;
    }
    scores[0] = 70;
    scores[1] = 95;
    scores[2] = 80;

    int *bigger = realloc(scores, 100000 * sizeof(*scores));
    if (bigger == NULL) {
        free(scores);
        return 1;
    }
    scores = bigger;
    printf("Best: %d\n", scores[best]);
    free(scores);
    return 0;
}
