/* Module 4, Chapter 4.2 — Arrays and Loops
 * Tests index_of_smallest(), the position of the smallest element.
 */
#include <assert.h>

int index_of_smallest(const int a[], int size);

int main(void) {
    int a[] = {5, 2, 8};
    int b[] = {1, 1, 1};
    int c[] = {9, 8, -7};

    assert(index_of_smallest(a, 3) == 1);
    assert(index_of_smallest(b, 3) == 0);
    assert(index_of_smallest(c, 3) == 2);
    assert(index_of_smallest(a, 1) == 0);
    return 0;
}
