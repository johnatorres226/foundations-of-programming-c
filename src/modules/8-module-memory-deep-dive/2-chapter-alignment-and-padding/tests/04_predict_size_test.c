/* Module 8, Chapter 8.2 — Alignment and Padding
 * Tests predict_size(), which works out a struct's size from its fields.
 */
#include <assert.h>
#include <stddef.h>

size_t predict_size(const size_t fields[], int count);

int main(void) {
    size_t gaps[] = {1, 4, 1};
    size_t loose[] = {1, 8, 1, 4};
    size_t tight[] = {8, 4, 1, 1};
    size_t chars[] = {1, 1, 1};

    assert(predict_size(gaps, 3) == 12);
    assert(predict_size(loose, 4) == 24);
    assert(predict_size(tight, 4) == 16);
    assert(predict_size(chars, 3) == 3);
    assert(predict_size(chars, 0) == 0);
    return 0;
}
