/* Module 13, Chapter 13.1 — The Memory Model
 * Tests is_safe(), which decides whether two uses of the same memory are a data race.
 */
#include <assert.h>

enum order { NOTHING, SLEEP, VOLATILE_FLAG, SAME_LOCK, DIFFERENT_LOCKS, JOIN };

int is_safe(int a_writes, int b_writes, enum order between);

int main(void) {
    assert(is_safe(0, 0, NOTHING) == 1);
    assert(is_safe(1, 0, NOTHING) == 0);
    assert(is_safe(0, 1, SLEEP) == 0);
    assert(is_safe(1, 1, VOLATILE_FLAG) == 0);
    assert(is_safe(1, 1, SAME_LOCK) == 1);
    assert(is_safe(1, 0, DIFFERENT_LOCKS) == 0);
    assert(is_safe(1, 0, JOIN) == 1);
    assert(is_safe(0, 0, DIFFERENT_LOCKS) == 1);
    return 0;
}
