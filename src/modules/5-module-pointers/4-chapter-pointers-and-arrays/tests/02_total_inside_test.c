/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Tests total() and total_inside(), where the second hands the first one part of an
 * array.
 */
#include <assert.h>

int total(const int *a, int size);
int total_inside(const int *a, int size);

int main(void) {
    int a[] = {100, 1, 2, 3, 200};

    assert(total(a, 5) == 306);
    assert(total(a, 0) == 0);
    assert(total_inside(a, 5) == 6);
    assert(total_inside(a, 3) == 1);
    assert(total_inside(a, 2) == 0);
    assert(total_inside(a, 1) == 0);
    return 0;
}
