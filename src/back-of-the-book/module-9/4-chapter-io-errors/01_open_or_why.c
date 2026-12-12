/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Reference solution for exercises/01_open_or_why.c
 * One approach among many — see PRD.md §10.
 */
#include <errno.h>
#include <stdio.h>
#include <string.h>

FILE *open_or_why(const char *path, char *why, size_t size) {
    FILE *f = fopen(path, "r");

    if (f == NULL) {
        snprintf(why, size, "%s: %s", path, strerror(errno));
        return NULL;
    }
    why[0] = '\0';
    return f;
}
