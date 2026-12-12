/* Module 11, Chapter 11.4 — Writing Tests for C
 * Reference solution for exercises/01_test_largest/
 * One approach among many — see PRD.md §10.
 */
#include <assert.h>

int largest(const int *a, int count);

int main(void) {
    int middle[] = {3, 9, 4};
    int first[] = {9, 3, 4};
    int last[] = {3, 4, 9};
    int negative[] = {-5, -2, -8};
    int one[] = {7};

    assert(largest(middle, 3) == 9);
    assert(largest(first, 3) == 9);
    assert(largest(last, 3) == 9);
    assert(largest(negative, 3) == -2);
    assert(largest(one, 1) == 7);
    return 0;
}
