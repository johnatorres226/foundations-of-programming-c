/* Module 12, Chapter 12.1 — Why Concurrency
 * Tests best_time(), which says how long a job takes with some number of threads.
 */
#include <assert.h>

double best_time(double splits, double alone, int threads);
int worth_it(double splits, double alone, int threads, double start_cost);

int main(void) {
    assert(best_time(12.0, 3.0, 4) == 6.0);
    assert(best_time(12.0, 3.0, 1) == 15.0);
    assert(best_time(0.0, 5.0, 8) == 5.0);
    assert(worth_it(12.0, 3.0, 4, 0.5) == 1);
    assert(worth_it(1.0, 0.0, 4, 0.5) == 0);
    assert(worth_it(0.0, 5.0, 8, 0.25) == 0);
    return 0;
}
