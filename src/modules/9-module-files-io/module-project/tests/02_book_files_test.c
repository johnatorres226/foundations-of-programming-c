/* Module 9 project — A Phone Book That Remembers
 * Tests load_book() and save_book(), which open files by name and cope when that fails.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

struct entry {
    char name[20];
    char number[20];
};

int load_book(const char *path, struct entry *book, int room);
int save_book(const char *path, const struct entry *book, int count);

int main(void) {
    const char *path = "build/book_files_test.txt";
    struct entry book[] = {{"Ann", "555-0101"}, {"Bo", "555-0199"}};
    struct entry back[5] = {0};

    remove(path);
    assert(load_book(path, back, 5) == -1);
    assert(save_book(path, book, 2) == 1);
    assert(load_book(path, back, 5) == 2);
    assert(strcmp(back[1].name, "Bo") == 0);
    assert(save_book(path, book, 1) == 1);
    assert(load_book(path, back, 5) == 1);
    assert(save_book(path, book, 0) == 1);
    assert(load_book(path, back, 5) == 0);
    assert(save_book("build/no/such/book.txt", book, 2) == 0);
    assert(fopen("build/book_files_test.txt.tmp", "r") == NULL);
    remove(path);
    return 0;
}
