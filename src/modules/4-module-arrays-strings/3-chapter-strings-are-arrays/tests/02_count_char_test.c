/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Tests count_char(), which counts how often one character appears in a string.
 */
#include <assert.h>

int count_char(const char s[], char wanted);

int main(void) {
    assert(count_char("banana", 'a') == 3);
    assert(count_char("banana", 'B') == 0);
    assert(count_char("a b c", ' ') == 2);
    assert(count_char("", 'x') == 0);
    return 0;
}
