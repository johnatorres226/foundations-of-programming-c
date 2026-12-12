/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Reference solution for exercises/03_safe_save.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int safe_save(const char *path, const char *temp_path, const char *text) {
    FILE *f = fopen(temp_path, "w");
    int ok = 1;

    if (f == NULL) {
        return 0;
    }
    if (fputs(text, f) == EOF) {
        ok = 0;
    }
    if (fclose(f) != 0) {
        ok = 0;
    }
    if (ok && rename(temp_path, path) != 0) {
        ok = 0;
    }
    if (!ok) {
        remove(temp_path);
    }
    return ok;
}
