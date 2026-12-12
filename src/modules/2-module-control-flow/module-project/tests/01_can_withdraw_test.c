/* Module 2 project — A Cash Machine
 * Tests can_withdraw(), which says whether a withdrawal is allowed.
 */
#include <assert.h>

int can_withdraw(int balance, int amount);

int main(void) {
    assert(can_withdraw(100, 50) == 1);
    assert(can_withdraw(100, 100) == 1);
    assert(can_withdraw(100, 101) == 0);
    assert(can_withdraw(100, 0) == 0);
    assert(can_withdraw(100, -20) == 0);
    return 0;
}
