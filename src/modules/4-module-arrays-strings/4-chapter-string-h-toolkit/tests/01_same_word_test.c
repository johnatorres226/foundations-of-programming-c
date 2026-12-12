/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Tests same_word(), which says whether two strings are the same text.
 */
#include <assert.h>

int same_word(const char a[], const char b[]);

int main(void) {
    char one[] = "tea";
    char two[] = "tea";

    assert(same_word(one, two) == 1);
    assert(same_word("tea", "Tea") == 0);
    assert(same_word("tea", "team") == 0);
    assert(same_word("", "") == 1);
    return 0;
}
