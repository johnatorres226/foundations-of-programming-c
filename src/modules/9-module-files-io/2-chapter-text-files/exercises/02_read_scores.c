/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Exercise: read_scores(), which reads lines back into an array and skips the bad ones.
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

int read_scores(FILE *f, struct score *list, int room) {
    (void) f;
    (void) list;
    (void) room;
    fprintf(stderr, "TODO: implement read_scores() in exercises/02_read_scores.c\n");
    exit(1);
}
