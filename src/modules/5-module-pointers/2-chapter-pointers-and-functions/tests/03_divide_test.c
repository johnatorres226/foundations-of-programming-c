/* Module 5, Chapter 5.2 — Pointers and Functions
 * Tests divide(), which gives back an answer and a remainder, and says whether it
 * worked.
 */
#include <assert.h>

int divide(int a, int b, int *quotient, int *remainder);

int main(void) {
    int q = -1;
    int r = -1;

    assert(divide(17, 5, &q, &r) == 1);
    assert(q == 3 && r == 2);
    assert(divide(17, 0, &q, &r) == 0);
    assert(q == 3 && r == 2);
    assert(divide(0, 4, &q, &r) == 1);
    assert(q == 0 && r == 0);
    return 0;
}
