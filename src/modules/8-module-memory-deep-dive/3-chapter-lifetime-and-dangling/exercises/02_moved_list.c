/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Exercise: fix a program that keeps a pointer into a list that moves. It should print
 * "Best: 95".
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/3-chapter-lifetime-and-dangling
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *scores = malloc(3 * sizeof(*scores));

    if (scores == NULL) {
        return 1;
    }
    scores[0] = 70;
    scores[1] = 95;
    scores[2] = 80;
    int *best = &scores[1];

    int *bigger = realloc(scores, 100000 * sizeof(*scores));
    if (bigger == NULL) {
        free(scores);
        return 1;
    }
    scores = bigger;
    printf("Best: %d\n", *best);
    free(scores);
    return 0;
}
