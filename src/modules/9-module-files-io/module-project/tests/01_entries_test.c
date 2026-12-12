/* Module 9 project — A Phone Book That Remembers
 * Tests write_entries() and read_entries(), which work on a stream that is already
 * open.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

struct entry {
    char name[20];
    char number[20];
};

int write_entries(FILE *f, const struct entry *book, int count);
int read_entries(FILE *f, struct entry *book, int room);

int main(void) {
    struct entry book[] = {{"Ann", "555-0101"}, {"Bo", "555-0199"}};
    struct entry back[5] = {0};
    FILE *f = tmpfile();

    assert(f != NULL);
    assert(write_entries(f, book, 2) == 1);
    rewind(f);
    assert(read_entries(f, back, 5) == 2);
    assert(strcmp(back[0].name, "Ann") == 0);
    assert(strcmp(back[1].number, "555-0199") == 0);
    rewind(f);
    assert(read_entries(f, back, 1) == 1);
    fclose(f);

    f = tmpfile();
    assert(f != NULL);
    fputs("\nAnn\nBo 1\n   \nCy 2", f);
    rewind(f);
    assert(read_entries(f, back, 5) == 2);
    assert(strcmp(back[0].name, "Bo") == 0);
    assert(strcmp(back[1].number, "2") == 0);
    fclose(f);
    return 0;
}
