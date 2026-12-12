/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Tests midpoint(), which finds the point halfway between two points, using a typedef.
 */
#include <assert.h>

typedef struct {
    double x;
    double y;
} Point;

Point midpoint(Point a, Point b);

int main(void) {
    Point a = {0, 0};
    Point b = {4, 10};
    Point c = {1, -2};

    assert(midpoint(a, b).x == 2);
    assert(midpoint(a, b).y == 5);
    assert(midpoint(a, c).x == 0.5);
    assert(midpoint(a, c).y == -1);
    return 0;
}
