/* Module 8, Chapter 8.2 — Alignment and Padding
 * Tests padding_bytes(), which says how much of a struct is empty.
 */
#include <assert.h>
#include <stddef.h>

struct parcel {
    char kind;
    double weight;
    short floor;
};

size_t padding_bytes(void);

int main(void) {
    size_t fields = sizeof(char) + sizeof(double) + sizeof(short);

    assert(padding_bytes() == sizeof(struct parcel) - fields);
    return 0;
}
