/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Tests is_deadlocked(), which follows who waits for whom and looks for a circle.
 */
#include <assert.h>

int is_deadlocked(const int *waits_for, int count, int start);

int main(void) {
    int chain[] = {1, 2, -1};
    int pair[] = {1, 0, 0, -1};
    int three[] = {1, 2, 0};
    int itself[] = {0};

    assert(is_deadlocked(chain, 3, 0) == 0);
    assert(is_deadlocked(chain, 3, 2) == 0);
    assert(is_deadlocked(pair, 4, 0) == 1);
    assert(is_deadlocked(pair, 4, 2) == 1);
    assert(is_deadlocked(pair, 4, 3) == 0);
    assert(is_deadlocked(three, 3, 1) == 1);
    assert(is_deadlocked(itself, 1, 0) == 1);
    return 0;
}
