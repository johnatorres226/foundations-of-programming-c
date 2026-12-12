/* Module 8, Chapter 8.2 — Alignment and Padding
 * Reference solution for exercises/02_shrink.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

struct visit {
    double seconds;
    const char *page;
    int id;
    short country;
    char device;
};

size_t visit_size(void) {
    return sizeof(struct visit);
}
