/* Module 14, Chapter 14.4 — Performance
 * Tests visit_grid(), which visits every cell of a table in memory order.
 */
#include <assert.h>

void visit_grid(int rows, int cols, void (*visit)(int row, int col));

static int visited = 0;

static void check_order(int row, int col) {
    assert(row * 5 + col == visited);
    visited++;
}

int main(void) {
    visit_grid(3, 5, check_order);
    assert(visited == 15);
    visit_grid(0, 5, check_order);
    assert(visited == 15);
    return 0;
}
