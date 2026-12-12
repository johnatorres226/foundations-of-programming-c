/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Reference solution for exercises/02_count_digits.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>

int *digit_counts(const char *text) {
    int *counts = calloc(10, sizeof(*counts));

    if (counts == NULL) {
        return NULL;
    }
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= '0' && text[i] <= '9') {
            counts[text[i] - '0']++;
        }
    }
    return counts;
}
