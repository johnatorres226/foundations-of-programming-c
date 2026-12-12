/* Module 1 project — A Shop Receipt
 * Tests tax_on(), which returns 10% of an amount.
 */
#include <assert.h>

double tax_on(double amount);

static int close_to(double a, double b) {
    double gap = a - b;
    return gap < 0.001 && gap > -0.001;
}

int main(void) {
    assert(close_to(tax_on(7.50), 0.75));
    assert(close_to(tax_on(100), 10));
    assert(close_to(tax_on(0), 0));
    return 0;
}
