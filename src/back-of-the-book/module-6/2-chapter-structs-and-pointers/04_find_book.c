/* Module 6, Chapter 6.2 — Structs and Pointers
 * Reference solution for exercises/04_find_book.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>
#include <string.h>

struct book {
    char title[40];
    int pages;
};

struct book *find_book(struct book *books, int count, const char *title) {
    for (int i = 0; i < count; i++) {
        if (strcmp(books[i].title, title) == 0) {
            return &books[i];
        }
    }
    return NULL;
}
