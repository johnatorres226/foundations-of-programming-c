/* Module 12, Chapter 12.3 — Race Conditions
 * Tests play(), which plays the steps of two threads in a given order.
 */
#include <assert.h>

int play(const char *order);

int main(void) {
    assert(play("AAABBB") == 2);
    assert(play("BBBAAA") == 2);
    assert(play("ABABAB") == 1);
    assert(play("ABBBAA") == 1);
    assert(play("AABABB") == 1);
    assert(play("AAA") == 1);
    assert(play("AABBB") == 1);
    assert(play("") == 0);
    return 0;
}
