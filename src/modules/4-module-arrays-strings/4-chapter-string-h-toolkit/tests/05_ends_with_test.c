/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Tests ends_with(), which says whether a string ends with another one.
 */
#include <assert.h>

int ends_with(const char s[], const char ending[]);

int main(void) {
    assert(ends_with("hello.c", ".c") == 1);
    assert(ends_with("hello.h", ".c") == 0);
    assert(ends_with("c", ".c") == 0);
    assert(ends_with("hello", "hello") == 1);
    assert(ends_with("hello", "") == 1);
    assert(ends_with("", "x") == 0);
    return 0;
}
