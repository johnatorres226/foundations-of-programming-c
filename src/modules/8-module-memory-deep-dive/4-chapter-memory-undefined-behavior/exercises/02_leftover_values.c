/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Exercise: fix a program that adds to memory nobody set. It should print "3 0 1".
 *
 * Check your work with:
 *   make check-mine
 * CHAPTER=8-module-memory-deep-dive/4-chapter-memory-undefined-behavior
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int votes[] = {0, 2, 0, 0};
    int *counts = malloc(3 * sizeof(*counts));

    if (counts == NULL) {
        return 1;
    }
    for (int i = 0; i < 4; i++) {
        counts[votes[i]]++;
    }
    printf("%d %d %d\n", counts[0], counts[1], counts[2]);
    free(counts);
    return 0;
}
