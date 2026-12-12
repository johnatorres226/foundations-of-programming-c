/* Module 8, Chapter 8.2 — Alignment and Padding
 * Tests round_up(), which finds the next address that is a multiple of some alignment.
 */
#include <assert.h>
#include <stddef.h>

size_t round_up(size_t position, size_t alignment);

int main(void) {
    assert(round_up(0, 8) == 0);
    assert(round_up(1, 8) == 8);
    assert(round_up(5, 4) == 8);
    assert(round_up(8, 4) == 8);
    assert(round_up(9, 2) == 10);
    assert(round_up(7, 1) == 7);
    return 0;
}
