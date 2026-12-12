/* Module 6, Chapter 6.1 — Structs
 * Tests area() and is_square(), for a struct rect.
 */
#include <assert.h>

struct rect {
    int width;
    int height;
};

int area(struct rect r);
int is_square(struct rect r);

int main(void) {
    struct rect door = {3, 7};
    struct rect tile = {.width = 5, .height = 5};

    assert(area(door) == 21);
    assert(area(tile) == 25);
    assert(is_square(door) == 0);
    assert(is_square(tile) == 1);
    return 0;
}
