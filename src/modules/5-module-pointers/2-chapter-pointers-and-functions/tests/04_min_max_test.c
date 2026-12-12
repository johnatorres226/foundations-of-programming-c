/* Module 5, Chapter 5.2 — Pointers and Functions
 * Tests min_max(), which finds the smallest and the largest number in one walk through
 * an array.
 */
#include <assert.h>

void min_max(const int a[], int size, int *min, int *max);

int main(void) {
    int a[] = {4, -2, 9, 0};
    int one[] = {7};
    int min = 0;
    int max = 0;

    min_max(a, 4, &min, &max);
    assert(min == -2 && max == 9);
    min_max(one, 1, &min, &max);
    assert(min == 7 && max == 7);
    return 0;
}
