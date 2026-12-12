/* Module 13, Chapter 13.4 — C11 `threads.h`
 * Tests run_square(), translated to C11 threads.
 */
#include <assert.h>

int run_square(int n);

int main(void) {
    assert(run_square(5) == 25);
    assert(run_square(-3) == 9);
    return 0;
}
