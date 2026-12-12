/* Module 3, Chapter 3.1 — Writing Your Own Functions
 * Tests square() and sum_of_squares(), where the second uses the first.
 */
#include <assert.h>

int square(int n);
int sum_of_squares(int a, int b);

int main(void) {
    assert(square(5) == 25);
    assert(square(-3) == 9);
    assert(sum_of_squares(3, 4) == 25);
    assert(sum_of_squares(0, 7) == 49);
    assert(sum_of_squares(-1, -2) == 5);
    return 0;
}
