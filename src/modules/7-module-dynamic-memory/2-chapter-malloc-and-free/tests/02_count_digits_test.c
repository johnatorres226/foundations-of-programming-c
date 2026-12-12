/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Tests digit_counts(), which returns a new array that counts each digit in some text.
 */
#include <assert.h>
#include <stdlib.h>

int *digit_counts(const char *text);

int main(void) {
    int *counts = digit_counts("tel. 555-0199");

    assert(counts != NULL);
    assert(counts[5] == 3);
    assert(counts[9] == 2);
    assert(counts[0] == 1 && counts[1] == 1);
    assert(counts[2] == 0 && counts[8] == 0);
    free(counts);

    counts = digit_counts("");
    assert(counts != NULL && counts[0] == 0);
    free(counts);
    return 0;
}
