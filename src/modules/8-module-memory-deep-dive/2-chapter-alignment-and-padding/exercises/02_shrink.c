/* Module 8, Chapter 8.2 — Alignment and Padding
 * Exercise: a struct whose fields are reordered so that it takes up as little space as
 * possible.
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/2-chapter-alignment-and-padding
 */
#include <stddef.h>

struct visit {
    char device;
    double seconds;
    short country;
    const char *page;
    int id;
};

size_t visit_size(void) {
    return sizeof(struct visit);
}
