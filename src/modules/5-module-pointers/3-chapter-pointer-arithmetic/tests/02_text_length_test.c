/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Tests text_length(), which measures a string by subtracting two pointers.
 */
#include <assert.h>

int text_length(const char *s);

int main(void) {
    assert(text_length("pointer") == 7);
    assert(text_length("") == 0);
    assert(text_length("a b") == 3);
    return 0;
}
