/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Reference solution for exercises/02_leftover_values.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int votes[] = {0, 2, 0, 0};
    int *counts = calloc(3, sizeof(*counts));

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
