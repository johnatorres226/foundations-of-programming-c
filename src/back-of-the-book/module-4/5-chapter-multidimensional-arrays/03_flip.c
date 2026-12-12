/* Module 4, Chapter 4.5 — Multi-dimensional Arrays
 * Reference solution for exercises/03_flip.c
 * One approach among many — see PRD.md §10.
 */
void flip(int grid[3][3]) {
    for (int r = 0; r < 3; r++) {
        for (int c = r + 1; c < 3; c++) {
            int saved = grid[r][c];

            grid[r][c] = grid[c][r];
            grid[c][r] = saved;
        }
    }
}
