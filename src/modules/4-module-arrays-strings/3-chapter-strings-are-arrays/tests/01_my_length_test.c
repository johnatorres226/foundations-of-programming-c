/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Tests my_length(), which counts the characters in a string.
 */
#include <assert.h>

int my_length(const char s[]);

int main(void) {
    char cut[] = "hello";

    assert(my_length("cat") == 3);
    assert(my_length("") == 0);
    assert(my_length("two words") == 9);
    cut[2] = '\0';
    assert(my_length(cut) == 2);
    return 0;
}
