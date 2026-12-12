/* Module 9, Chapter 9.1 — Streams
 * Exercise: report(), which writes a result to one stream or a complaint to another.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/1-chapter-streams
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int report(FILE *out, FILE *err, int a, int b) {
    (void) out;
    (void) err;
    (void) a;
    (void) b;
    fprintf(stderr, "TODO: implement report() in exercises/01_report.c\n");
    exit(1);
}
