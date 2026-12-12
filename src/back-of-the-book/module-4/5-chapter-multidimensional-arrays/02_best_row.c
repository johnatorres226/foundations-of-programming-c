/* Module 4, Chapter 4.5 — Multi-dimensional Arrays
 * Reference solution for exercises/02_best_row.c
 * One approach among many — see PRD.md §10.
 */
static int row_sum(int grid[][3], int row) {
    int sum = 0;

    for (int c = 0; c < 3; c++) {
        sum += grid[row][c];
    }
    return sum;
}

int best_row(int grid[][3], int rows) {
    int best = 0;

    for (int r = 1; r < rows; r++) {
        if (row_sum(grid, r) > row_sum(grid, best)) {
            best = r;
        }
    }
    return best;
}
