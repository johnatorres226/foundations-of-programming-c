/* Module 5, Chapter 5.4 — Pointers and Arrays
 * Tests element_address(), which returns a pointer to one element, or NULL if the index
 * is out of bounds.
 */
#include <assert.h>
#include <stddef.h>

int *element_address(int *a, int size, int index);

int main(void) {
    int a[] = {1, 2, 3};

    assert(element_address(a, 3, 0) == a);
    assert(element_address(a, 3, 2) == &a[2]);
    *element_address(a, 3, 1) = 50;
    assert(a[1] == 50);
    assert(element_address(a, 3, 3) == NULL);
    assert(element_address(a, 3, -1) == NULL);
    return 0;
}
