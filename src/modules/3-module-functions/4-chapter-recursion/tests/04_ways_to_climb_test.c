/* Module 3, Chapter 3.4 — Recursion
 * Tests ways_to_climb(), which counts the ways up some stairs taking 1 or 2 steps at a
 * time.
 */
#include <assert.h>

int ways_to_climb(int steps);

int main(void) {
    assert(ways_to_climb(1) == 1);
    assert(ways_to_climb(2) == 2);
    assert(ways_to_climb(3) == 3);
    assert(ways_to_climb(4) == 5);
    assert(ways_to_climb(10) == 89);
    return 0;
}
