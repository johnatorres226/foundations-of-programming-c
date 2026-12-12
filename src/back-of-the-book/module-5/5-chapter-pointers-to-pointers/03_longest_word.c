/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Reference solution for exercises/03_longest_word.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>
#include <string.h>

const char *longest_word(const char *words[], int count) {
    const char *best = NULL;

    for (int i = 0; i < count; i++) {
        if (best == NULL || strlen(words[i]) > strlen(best)) {
            best = words[i];
        }
    }
    return best;
}
