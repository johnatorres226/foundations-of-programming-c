/* Module 5, Chapter 5.1 — What a Pointer Is
 * Tests same_box() and same_number(), which show the difference between a place and a
 * value.
 */
#include <assert.h>

int same_box(int *a, int *b);
int same_number(int *a, int *b);

int main(void) {
    int x = 5;
    int y = 5;
    int z = 6;

    assert(same_box(&x, &x) == 1);
    assert(same_box(&x, &y) == 0);
    assert(same_number(&x, &y) == 1);
    assert(same_number(&x, &z) == 0);
    assert(same_number(&z, &z) == 1);
    return 0;
}
