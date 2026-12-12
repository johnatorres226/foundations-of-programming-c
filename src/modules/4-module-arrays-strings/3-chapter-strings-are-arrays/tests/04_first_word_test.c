/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Tests first_word(), which copies the first word of a line into another array.
 */
#include <assert.h>
#include <string.h>

void first_word(char out[], const char line[]);

int main(void) {
    char out[20] = "xxxxxxxxxxxxxxxxxxx";

    first_word(out, "good morning");
    assert(strcmp(out, "good") == 0);
    first_word(out, "hello");
    assert(strcmp(out, "hello") == 0);
    first_word(out, "");
    assert(strcmp(out, "") == 0);
    return 0;
}
