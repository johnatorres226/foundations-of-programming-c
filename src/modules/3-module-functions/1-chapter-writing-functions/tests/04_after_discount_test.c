/* Module 3, Chapter 3.1 — Writing Your Own Functions
 * Tests after_discount(), which returns a new price and leaves the caller's price
 * alone.
 */
#include <assert.h>

int after_discount(int price, int percent);

int main(void) {
    int price = 200;

    assert(after_discount(price, 25) == 150);
    assert(price == 200);
    assert(after_discount(1000, 0) == 1000);
    assert(after_discount(1000, 100) == 0);
    assert(after_discount(50, 10) == 45);
    return 0;
}
