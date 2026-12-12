/* Module 5, Chapter 5.1 — What a Pointer Is
 * Tests value_at(), which follows a pointer, or returns a fallback if it is NULL.
 */
#include <assert.h>
#include <stddef.h>

int value_at(int *p, int fallback);

int main(void) {
    int age = 9;

    assert(value_at(&age, -1) == 9);
    age = 40;
    assert(value_at(&age, -1) == 40);
    assert(value_at(NULL, -1) == -1);
    assert(value_at(NULL, 7) == 7);
    return 0;
}
