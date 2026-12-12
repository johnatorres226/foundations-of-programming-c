/* Module 3 project — Guess the Number
 * Tests compare_guess() and is_valid_guess(), the two small checks the game needs.
 */
#include <assert.h>

int compare_guess(int guess, int secret);
int is_valid_guess(int guess);

int main(void) {
    assert(compare_guess(10, 50) == -1); /* too low */
    assert(compare_guess(90, 50) == 1);  /* too high */
    assert(compare_guess(50, 50) == 0);  /* right */
    assert(is_valid_guess(1) == 1);
    assert(is_valid_guess(100) == 1);
    assert(is_valid_guess(0) == 0);
    assert(is_valid_guess(101) == 0);
    assert(is_valid_guess(-5) == 0);
    return 0;
}
