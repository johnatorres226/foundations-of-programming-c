/* Module 9 project — A Phone Book That Remembers
 * Exercise: load_book() and save_book(), which open files by name and cope when that
 * fails.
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

int load_book(const char *path, struct entry *book, int room) {
    (void) path;
    (void) book;
    (void) room;
    fprintf(stderr, "TODO: implement load_book() in exercises/02_book_files.c\n");
    exit(1);
}

int save_book(const char *path, const struct entry *book, int count) {
    (void) path;
    (void) book;
    (void) count;
    fprintf(stderr, "TODO: implement save_book() in exercises/02_book_files.c\n");
    exit(1);
}
