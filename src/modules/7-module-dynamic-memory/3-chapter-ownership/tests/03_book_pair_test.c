/* Module 7, Chapter 7.3 — Ownership
 * Tests book_create() and book_destroy(), a pair that builds a struct and takes it
 * apart.
 */
#include <assert.h>
#include <stddef.h>
#include <string.h>

struct book {
    char *title;
    int pages;
};

struct book *book_create(const char *title, int pages);
void book_destroy(struct book *b);

int main(void) {
    char title[] = "Maps";
    struct book *b = book_create(title, 90);

    assert(b != NULL);
    assert(b->pages == 90);
    assert(b->title != title);
    title[0] = 'C';
    assert(strcmp(b->title, "Maps") == 0);
    book_destroy(b);
    book_destroy(NULL);
    return 0;
}
