/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Tests copy_array(), which returns a separate copy of an array.
 */
#include <assert.h>
#include <stdlib.h>

int *copy_array(const int *from, int count);

int main(void) {
    int a[] = {1, 2, 3};
    int *b = copy_array(a, 3);

    assert(b != NULL && b != a);
    assert(b[0] == 1 && b[1] == 2 && b[2] == 3);
    b[0] = 99;
    assert(a[0] == 1);
    free(b);
    assert(copy_array(a, 0) == NULL);
    return 0;
}
