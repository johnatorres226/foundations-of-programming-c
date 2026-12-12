/* Module 9 project — A Phone Book That Remembers
 * Exercise: write_entries() and read_entries(), which work on a stream that is already
 * open.
 *
 * Check your work with:
 *   make check-mine CHAPTER=9-module-files-io/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct entry {
    char name[20];
    char number[20];
};

int write_entries(FILE *f, const struct entry *book, int count) {
    (void) f;
    (void) book;
    (void) count;
    fprintf(stderr, "TODO: implement write_entries() in exercises/01_entries.c\n");
    exit(1);
}

int read_entries(FILE *f, struct entry *book, int room) {
    (void) f;
    (void) book;
    (void) room;
    fprintf(stderr, "TODO: implement read_entries() in exercises/01_entries.c\n");
    exit(1);
}
