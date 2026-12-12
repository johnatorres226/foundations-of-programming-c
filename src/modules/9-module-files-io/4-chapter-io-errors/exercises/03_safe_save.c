/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Exercise: safe_save(), which never damages the old file if the new one cannot be
 * written.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/4-chapter-io-errors
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int safe_save(const char *path, const char *temp_path, const char *text) {
    (void) path;
    (void) temp_path;
    (void) text;
    fprintf(stderr, "TODO: implement safe_save() in exercises/03_safe_save.c\n");
    exit(1);
}
