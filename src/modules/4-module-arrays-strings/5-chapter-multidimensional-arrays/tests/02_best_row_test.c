/* Module 4, Chapter 4.5 — Multi-dimensional Arrays
 * Tests best_row(), which finds the row with the highest sum.
 */
#include <assert.h>

int best_row(int grid[][3], int rows);

int main(void) {
    int a[3][3] = {{1, 1, 1}, {5, 0, 5}, {3, 3, 3}};
    int low[2][3] = {{-9, -9, -9}, {-1, -1, -1}};
    int tie[2][3] = {{2, 2, 2}, {3, 3, 0}};

    assert(best_row(a, 3) == 1);
    assert(best_row(low, 2) == 1);
    assert(best_row(tie, 2) == 0);
    return 0;
}
