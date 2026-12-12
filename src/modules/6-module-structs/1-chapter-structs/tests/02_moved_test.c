/* Module 6, Chapter 6.1 — Structs
 * Tests moved(), which returns a point in a new place and leaves the old one alone.
 */
#include <assert.h>

struct point {
    int x;
    int y;
};

struct point moved(struct point p, int dx, int dy);

int main(void) {
    struct point start = {1, 2};
    struct point end = moved(start, 10, -5);

    assert(end.x == 11 && end.y == -3);
    assert(start.x == 1 && start.y == 2);
    return 0;
}
