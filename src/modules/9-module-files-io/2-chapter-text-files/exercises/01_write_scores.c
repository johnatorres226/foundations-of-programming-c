/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Exercise: write_scores(), which writes names and scores to a stream, one per line.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/2-chapter-text-files
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct score {
    char name[20];
    int points;
};

void write_scores(FILE *f, const struct score *list, int count) {
    (void) f;
    (void) list;
    (void) count;
    fprintf(stderr, "TODO: implement write_scores() in exercises/01_write_scores.c\n");
    exit(1);
}
