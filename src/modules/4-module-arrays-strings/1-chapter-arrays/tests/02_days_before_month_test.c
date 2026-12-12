/* Module 4, Chapter 4.1 — Arrays
 * Tests days_in(), which looks up the days in a month from an array.
 */
#include <assert.h>

int days_in(int month);

int main(void) {
    assert(days_in(1) == 31);
    assert(days_in(2) == 28);
    assert(days_in(4) == 30);
    assert(days_in(12) == 31);
    assert(days_in(0) == 0);
    assert(days_in(13) == 0);
    assert(days_in(-1) == 0);
    return 0;
}
