/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Tests add_points(), which returns a new score without using a global variable.
 */
#include <assert.h>

int add_points(int score, int points);

int main(void) {
    int ann = 0;
    int bo = 50;

    ann = add_points(ann, 30);
    bo = add_points(bo, 20);
    ann = add_points(ann, 5);
    assert(ann == 35);
    assert(bo == 70);
    assert(add_points(95, 10) == 100);
    assert(add_points(100, 0) == 100);
    return 0;
}
