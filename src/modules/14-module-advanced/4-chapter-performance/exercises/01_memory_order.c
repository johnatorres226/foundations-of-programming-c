/* Module 14, Chapter 14.4 — Performance
 * Exercise: visit_grid(), which visits every cell of a table in memory order.
 *
 * Check your work with:
 *   make check-mine CHAPTER=14-module-advanced/4-chapter-performance
 */
#include <stdio.h>
#include <stdlib.h>

void visit_grid(int rows, int cols, void (*visit)(int row, int col)) {
    (void) rows;
    (void) cols;
    (void) visit;
    fprintf(stderr, "TODO: implement visit_grid() in exercises/01_memory_order.c\n");
    exit(1);
}
