/* Module 7, Chapter 7.3 — Ownership
 * Reference solution for exercises/01_copy_text.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>
#include <string.h>

/* Returns a new string. The caller must free it. */
char *copy_text(const char *text) {
    char *copy = malloc(strlen(text) + 1);

    if (copy == NULL) {
        return NULL;
    }
    strcpy(copy, text);
    return copy;
}
