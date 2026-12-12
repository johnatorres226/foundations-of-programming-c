/* Module 5, Chapter 5.1 — What a Pointer Is
 * Tests add_them(), which adds two numbers it can reach only through pointers.
 */
#include <assert.h>

int add_them(int *a, int *b);

int main(void) {
    int x = 3;
    int y = 4;

    assert(add_them(&x, &y) == 7);
    assert(add_them(&x, &x) == 6);
    y = -3;
    assert(add_them(&x, &y) == 0);
    return 0;
}
