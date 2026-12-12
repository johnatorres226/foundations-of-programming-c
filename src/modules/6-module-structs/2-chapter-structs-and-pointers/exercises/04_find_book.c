/* Module 6, Chapter 6.2 — Structs and Pointers
 * Exercise: find_book(), which returns a pointer to a book in an array, or NULL.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/2-chapter-structs-and-pointers
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

struct book {
    char title[40];
    int pages;
};

struct book *find_book(struct book *books, int count, const char *title) {
    (void) books;
    (void) count;
    (void) title;
    fprintf(stderr, "TODO: implement find_book() in exercises/04_find_book.c\n");
    exit(1);
}
