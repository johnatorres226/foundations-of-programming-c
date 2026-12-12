/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Reference solution for exercises/02_read_setting.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int read_setting(const char *path, int fallback) {
    FILE *f = fopen(path, "r");
    int value = 0;

    if (f == NULL) {
        return fallback;
    }
    if (fscanf(f, "%d", &value) != 1) {
        value = fallback;
    }
    fclose(f);
    return value;
}
