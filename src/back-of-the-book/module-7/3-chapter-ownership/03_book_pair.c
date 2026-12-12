/* Module 7, Chapter 7.3 — Ownership
 * Reference solution for exercises/03_book_pair.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>
#include <string.h>

struct book {
    char *title;
    int pages;
};

/* Returns a new book with its own copy of title. Free it with book_destroy. */
struct book *book_create(const char *title, int pages) {
    struct book *b = malloc(sizeof(*b));

    if (b == NULL) {
        return NULL;
    }
    b->title = malloc(strlen(title) + 1);
    if (b->title == NULL) {
        free(b);
        return NULL;
    }
    strcpy(b->title, title);
    b->pages = pages;
    return b;
}

void book_destroy(struct book *b) {
    if (b == NULL) {
        return;
    }
    free(b->title);
    free(b);
}
