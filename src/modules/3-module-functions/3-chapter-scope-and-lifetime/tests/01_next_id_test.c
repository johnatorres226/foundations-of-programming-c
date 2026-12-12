/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Tests next_id(), which returns 1, then 2, then 3, one higher on every call.
 */
#include <assert.h>

int next_id(void);

int main(void) {
    assert(next_id() == 1);
    assert(next_id() == 2);
    assert(next_id() == 3);
    for (int i = 4; i <= 100; i++) {
        assert(next_id() == i);
    }
    return 0;
}
