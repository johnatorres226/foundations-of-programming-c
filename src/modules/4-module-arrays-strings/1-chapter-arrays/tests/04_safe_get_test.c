/* Module 4, Chapter 4.1 — Arrays
 * Tests safe_get(), which returns an element, or a fallback value if the index is out
 * of bounds.
 */
#include <assert.h>

int safe_get(int a[], int size, int index, int fallback);

int main(void) {
    int a[] = {10, 20, 30};

    assert(safe_get(a, 3, 0, -1) == 10);
    assert(safe_get(a, 3, 2, -1) == 30);
    assert(safe_get(a, 3, 3, -1) == -1);
    assert(safe_get(a, 3, 1000, -1) == -1);
    assert(safe_get(a, 3, -1, 99) == 99);
    return 0;
}
