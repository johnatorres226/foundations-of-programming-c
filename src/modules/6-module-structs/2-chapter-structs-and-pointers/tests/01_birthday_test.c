/* Module 6, Chapter 6.2 — Structs and Pointers
 * Tests birthday(), which makes a person one year older.
 */
#include <assert.h>
#include <stddef.h>

struct person {
    char name[20];
    int age;
};

void birthday(struct person *p);

int main(void) {
    struct person ann = {"Ann", 29};

    birthday(&ann);
    assert(ann.age == 30);
    birthday(&ann);
    assert(ann.age == 31);
    birthday(NULL);
    return 0;
}
