/* Module 4, Chapter 4.5 — Multi-dimensional Arrays
 * Tests grid_total(), which adds up every value in a grid with 4 columns.
 */
#include <assert.h>

int grid_total(int grid[][4], int rows);

int main(void) {
    int a[2][4] = {{1, 2, 3, 4}, {10, 20, 30, 40}};
    int b[1][4] = {{-1, 1, -1, 1}};

    assert(grid_total(a, 2) == 110);
    assert(grid_total(a, 1) == 10);
    assert(grid_total(b, 1) == 0);
    return 0;
}
