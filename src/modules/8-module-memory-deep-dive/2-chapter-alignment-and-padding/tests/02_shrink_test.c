/* Module 8, Chapter 8.2 — Alignment and Padding
 * Tests a struct whose fields are reordered so that it takes up as little space as
 * possible.
 */
#include <assert.h>
#include <stddef.h>

struct best {
    double seconds;
    void *page;
    int id;
    short country;
    char device;
};

size_t visit_size(void);

int main(void) {
    assert(visit_size() <= sizeof(struct best));
    return 0;
}
