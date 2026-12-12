/* Module 4, Chapter 4.1 — Arrays
 * Tests swap_elements(), which trades two elements of an array.
 */
#include <assert.h>

void swap_elements(int a[], int i, int j);

int main(void) {
    int a[] = {1, 2, 3, 4};

    swap_elements(a, 0, 3);
    assert(a[0] == 4 && a[1] == 2 && a[2] == 3 && a[3] == 1);
    swap_elements(a, 1, 2);
    assert(a[0] == 4 && a[1] == 3 && a[2] == 2 && a[3] == 1);
    swap_elements(a, 2, 2);
    assert(a[2] == 2);
    return 0;
}
