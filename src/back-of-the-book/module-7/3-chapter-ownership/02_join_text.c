/* Module 7, Chapter 7.3 — Ownership
 * Reference solution for exercises/02_join_text.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Returns a new string. The caller must free it. */
char *join_text(const char *a, const char *b) {
    size_t size = strlen(a) + strlen(b) + 2;
    char *joined = malloc(size);

    if (joined == NULL) {
        return NULL;
    }
    snprintf(joined, size, "%s %s", a, b);
    return joined;
}
