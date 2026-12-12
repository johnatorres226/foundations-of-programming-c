/* Module 4, Chapter 4.2 — Arrays and Loops
 * Tests is_sorted(), which says whether an array goes from small to large.
 */
#include <assert.h>

int is_sorted(const int a[], int size);

int main(void) {
    int yes[] = {1, 2, 2, 9};
    int no[] = {1, 3, 2, 9};
    int last[] = {1, 2, 3, 0};

    assert(is_sorted(yes, 4) == 1);
    assert(is_sorted(no, 4) == 0);
    assert(is_sorted(last, 4) == 0);
    assert(is_sorted(no, 1) == 1);
    assert(is_sorted(no, 0) == 1);
    return 0;
}
