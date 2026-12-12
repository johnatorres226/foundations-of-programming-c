/* Module 3 project — Guess the Number
 * Tests guesses_needed(), which counts the guesses when you always guess the middle.
 */
#include <assert.h>

/* Looks for secret between low and high, always guessing (low + high) / 2. */
int guesses_needed(int low, int high, int secret);

int main(void) {
    assert(guesses_needed(1, 100, 50) == 1);
    assert(guesses_needed(1, 100, 25) == 2);
    assert(guesses_needed(1, 100, 75) == 2);
    assert(guesses_needed(1, 1, 1) == 1);
    for (int secret = 1; secret <= 100; secret++) {
        assert(guesses_needed(1, 100, secret) <= 7);
    }
    return 0;
}
