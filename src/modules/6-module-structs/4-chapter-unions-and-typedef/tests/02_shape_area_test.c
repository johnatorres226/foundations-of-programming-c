/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Tests shape_area(), which works out the area of a circle or a rectangle.
 */
#include <assert.h>

enum shape_kind { CIRCLE, RECTANGLE };

struct shape {
    enum shape_kind kind;
    union {
        double radius;
        struct {
            double width;
            double height;
        } sides;
    } size;
};

double shape_area(const struct shape *s);

int main(void) {
    struct shape coin = {.kind = CIRCLE, .size.radius = 2};
    struct shape door = {.kind = RECTANGLE, .size.sides = {3, 7}};

    assert(shape_area(&coin) == 12);
    assert(shape_area(&door) == 21);
    return 0;
}
