/* Module 14, Chapter 14.4 — Performance
 * Reference solution for exercises/01_memory_order.c
 * One approach among many — see PRD.md §10.
 */
void visit_grid(int rows, int cols, void (*visit)(int row, int col)) {
    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < cols; col++) {
            visit(row, col);
        }
    }
}
