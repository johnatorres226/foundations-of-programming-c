/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Tests steps_between() and bytes_between(), which measure the same gap in two ways.
 */
#include <assert.h>

int steps_between(const double *a, const double *b);
int bytes_between(const double *a, const double *b);

int main(void) {
    double d[6] = {0};

    assert(steps_between(&d[0], &d[5]) == 5);
    assert(steps_between(&d[2], &d[2]) == 0);
    assert(steps_between(&d[4], &d[1]) == -3);
    assert(bytes_between(&d[0], &d[1]) == (int) sizeof(double));
    assert(bytes_between(&d[1], &d[4]) == 3 * (int) sizeof(double));
    return 0;
}
