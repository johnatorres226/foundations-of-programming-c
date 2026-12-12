/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Exercise: open_or_why(), which opens a file, or explains why it could not.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/4-chapter-io-errors
 */
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

FILE *open_or_why(const char *path, char *why, size_t size) {
    (void) path;
    (void) why;
    (void) size;
    fprintf(stderr, "TODO: implement open_or_why() in exercises/01_open_or_why.c\n");
    exit(1);
}
