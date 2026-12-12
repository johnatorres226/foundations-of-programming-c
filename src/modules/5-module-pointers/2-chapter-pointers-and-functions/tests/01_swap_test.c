/* Module 5, Chapter 5.2 — Pointers and Functions
 * Tests swap(), which trades the values of two variables.
 */
#include <assert.h>

void swap(int *a, int *b);

int main(void) {
    int x = 1;
    int y = 2;

    swap(&x, &y);
    assert(x == 2 && y == 1);
    swap(&x, &y);
    assert(x == 1 && y == 2);
    swap(&x, &x);
    assert(x == 1);
    return 0;
}
