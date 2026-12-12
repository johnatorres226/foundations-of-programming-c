/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Tests longest_word(), which picks the longest string from an array of strings.
 */
#include <assert.h>
#include <stddef.h>
#include <string.h>

const char *longest_word(const char *words[], int count);

int main(void) {
    const char *colors[] = {"red", "green", "blue", "brown"};

    assert(strcmp(longest_word(colors, 4), "green") == 0);
    assert(strcmp(longest_word(colors, 1), "red") == 0);
    assert(longest_word(colors, 4) == colors[1]);
    assert(longest_word(colors, 0) == NULL);
    return 0;
}
