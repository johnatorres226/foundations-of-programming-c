/* Module 6, Chapter 6.3 — Enums
 * Tests next_light(), which says which color comes after this one.
 */
#include <assert.h>

enum light { RED, YELLOW, GREEN };

enum light next_light(enum light now);

int main(void) {
    assert(next_light(RED) == GREEN);
    assert(next_light(GREEN) == YELLOW);
    assert(next_light(YELLOW) == RED);
    assert(next_light(next_light(next_light(RED))) == RED);
    return 0;
}
