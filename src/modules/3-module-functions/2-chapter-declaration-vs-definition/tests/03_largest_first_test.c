/* Module 3, Chapter 3.2 — Declaration vs Definition
 * Tests largest_of_three() at the top of the file, using a function defined below it.
 */
#include <assert.h>

int largest_of_three(int a, int b, int c);
int larger(int a, int b);

int main(void) {
    assert(larger(2, 9) == 9);
    assert(larger(9, 2) == 9);
    assert(larger(-1, -5) == -1);
    assert(largest_of_three(1, 2, 3) == 3);
    assert(largest_of_three(3, 1, 2) == 3);
    assert(largest_of_three(1, 3, 2) == 3);
    assert(largest_of_three(4, 4, 4) == 4);
    return 0;
}
