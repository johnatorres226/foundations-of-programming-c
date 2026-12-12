/* Module 14, Chapter 14.4 — Performance
 * Tests hottest() and time_after(), which read a profile and say what a change would
 * gain.
 */
#include <assert.h>

int hottest(const int *samples, int count);
double time_after(double seconds, double percent, double speedup);

static int close_to(double a, double b) {
    return a - b < 0.0001 && b - a < 0.0001;
}

int main(void) {
    int samples[] = {5, 80, 15};
    int last[] = {1, 2, 3};

    assert(hottest(samples, 3) == 1);
    assert(hottest(last, 3) == 2);
    assert(hottest(last, 1) == 0);
    assert(close_to(time_after(10.0, 80.0, 2.0), 6.0));
    assert(close_to(time_after(10.0, 15.0, 2.0), 9.25));
    assert(close_to(time_after(10.0, 0.0, 100.0), 10.0));
    assert(close_to(time_after(8.0, 100.0, 4.0), 2.0));
    return 0;
}
