/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Tests find_first(), which returns a pointer to the first match, or NULL.
 */
#include <assert.h>
#include <stddef.h>

int *find_first(int *first, int *end, int wanted);

int main(void) {
    int a[] = {5, 8, 8, 2};
    int *spot = find_first(&a[0], &a[0] + 4, 8);

    assert(spot == &a[1]);
    *spot = 99;
    assert(a[1] == 99);
    assert(find_first(&a[0], &a[0] + 4, 8) == &a[2]);
    assert(find_first(&a[0], &a[0] + 4, 7) == NULL);
    assert(find_first(&a[0], &a[0] + 3, 2) == NULL);
    return 0;
}
