/* Module 7, Chapter 7.3 — Ownership
 * Exercise: book_create() and book_destroy(), a pair that builds a struct and takes it
 * apart.
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/3-chapter-ownership
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>

struct book {
    char *title;
    int pages;
};

struct book *book_create(const char *title, int pages) {
    (void) title;
    (void) pages;
    fprintf(stderr, "TODO: implement book_create() in exercises/03_book_pair.c\n");
    exit(1);
}

void book_destroy(struct book *b) {
    (void) b;
    fprintf(stderr, "TODO: implement book_destroy() in exercises/03_book_pair.c\n");
    exit(1);
}
