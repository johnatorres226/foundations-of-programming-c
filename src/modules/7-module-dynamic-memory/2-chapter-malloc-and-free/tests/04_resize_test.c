/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Tests resize(), which changes the caller's array to a new size, safely.
 */
#include <assert.h>
#include <stdlib.h>

int resize(int **a, int count);

int main(void) {
    int *a = NULL;

    assert(resize(&a, 2) == 1);
    assert(a != NULL);
    a[0] = 7;
    a[1] = 8;
    assert(resize(&a, 5000) == 1);
    assert(a[0] == 7 && a[1] == 8);
    a[4999] = 1;
    assert(resize(&a, 1) == 1);
    assert(a[0] == 7);
    free(a);
    return 0;
}
