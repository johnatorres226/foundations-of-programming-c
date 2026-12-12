/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Tests point_at_larger(), which aims the caller's pointer at the larger of two
 * numbers.
 */
#include <assert.h>
#include <stddef.h>

void point_at_larger(int **out, int *a, int *b);

int main(void) {
    int x = 3;
    int y = 9;
    int *best = NULL;

    point_at_larger(&best, &x, &y);
    assert(best == &y);
    *best = 0;
    assert(y == 0);
    point_at_larger(&best, &x, &y);
    assert(best == &x);
    y = 3;
    point_at_larger(&best, &x, &y);
    assert(best == &x);
    return 0;
}
