/* Module 1 project — A Shop Receipt
 * Tests line_total(), the price of several of one item.
 */
#include <assert.h>

double line_total(int count, double price);

static int close_to(double a, double b) {
    double gap = a - b;
    return gap < 0.001 && gap > -0.001;
}

int main(void) {
    assert(close_to(line_total(3, 2.50), 7.50));
    assert(close_to(line_total(1, 0.99), 0.99));
    assert(close_to(line_total(0, 5.00), 0.00));
    return 0;
}
