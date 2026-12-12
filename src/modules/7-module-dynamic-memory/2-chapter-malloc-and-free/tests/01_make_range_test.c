/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Tests make_range(), which returns a new array of numbers in a row.
 */
#include <assert.h>
#include <stdlib.h>

int *make_range(int start, int count);

int main(void) {
    int *a = make_range(5, 3);

    assert(a != NULL);
    assert(a[0] == 5 && a[1] == 6 && a[2] == 7);
    free(a);

    a = make_range(-1, 1000);
    assert(a != NULL);
    assert(a[0] == -1 && a[999] == 998);
    free(a);

    assert(make_range(1, 0) == NULL);
    assert(make_range(1, -4) == NULL);
    return 0;
}
