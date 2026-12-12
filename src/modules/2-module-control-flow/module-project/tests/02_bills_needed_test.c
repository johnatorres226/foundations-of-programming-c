/* Module 2 project — A Cash Machine
 * Tests bills_needed(), the smallest number of bills that makes an amount.
 */
#include <assert.h>

int bills_needed(int amount);

int main(void) {
    assert(bills_needed(0) == 0);
    assert(bills_needed(50) == 1);
    assert(bills_needed(87) == 6);
    assert(bills_needed(100) == 2);
    assert(bills_needed(4) == 4);
    return 0;
}
