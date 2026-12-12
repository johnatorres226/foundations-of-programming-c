/* Module 4, Chapter 4.1 — Arrays
 * Tests first_plus_last(), which adds the first and last elements of an array.
 */
#include <assert.h>

int first_plus_last(int a[], int size);

int main(void) {
    int three[] = {4, 9, 6};
    int one[] = {7};
    int five[] = {-1, 0, 0, 0, 11};

    assert(first_plus_last(three, 3) == 10);
    assert(first_plus_last(one, 1) == 14);
    assert(first_plus_last(five, 5) == 10);
    return 0;
}
