/* Module 4, Chapter 4.5 — Multi-dimensional Arrays
 * Tests flip(), which turns the rows of a 3 by 3 grid into columns.
 */
#include <assert.h>

void flip(int grid[3][3]);

int main(void) {
    int g[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int want[3][3] = {{1, 4, 7}, {2, 5, 8}, {3, 6, 9}};

    flip(g);
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            assert(g[r][c] == want[r][c]);
        }
    }
    return 0;
}
