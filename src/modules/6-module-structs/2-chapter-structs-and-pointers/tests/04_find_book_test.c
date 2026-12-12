/* Module 6, Chapter 6.2 — Structs and Pointers
 * Tests find_book(), which returns a pointer to a book in an array, or NULL.
 */
#include <assert.h>
#include <stddef.h>

struct book {
    char title[40];
    int pages;
};

struct book *find_book(struct book *books, int count, const char *title);

int main(void) {
    struct book shelf[] = {{"The Sea", 240}, {"Maps", 90}, {"Tea", 120}};
    struct book *found = find_book(shelf, 3, "Maps");

    assert(found == &shelf[1]);
    found->pages = 91;
    assert(shelf[1].pages == 91);
    assert(find_book(shelf, 3, "Map") == NULL);
    assert(find_book(shelf, 1, "Maps") == NULL);
    return 0;
}
