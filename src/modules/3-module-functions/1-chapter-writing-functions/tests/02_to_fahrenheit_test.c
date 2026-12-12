/* Module 3, Chapter 3.1 — Writing Your Own Functions
 * Tests to_fahrenheit(), which turns Celsius into Fahrenheit.
 */
#include <assert.h>

double to_fahrenheit(double celsius);

static int close_to(double a, double b) {
    double gap = a - b;
    return gap < 0.001 && gap > -0.001;
}

int main(void) {
    assert(close_to(to_fahrenheit(0), 32));
    assert(close_to(to_fahrenheit(100), 212));
    assert(close_to(to_fahrenheit(37), 98.6));
    assert(close_to(to_fahrenheit(-40), -40));
    return 0;
}
