/* Module 4, Chapter 4.5 — Multi-dimensional Arrays
 * Reference solution for exercises/01_grid_total.c
 * One approach among many — see PRD.md §10.
 */
int grid_total(int grid[][4], int rows) {
    int total = 0;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < 4; c++) {
            total += grid[r][c];
        }
    }
    return total;
}
