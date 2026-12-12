/* Module 5, Chapter 5.2 — Pointers and Functions
 * Reference solution for exercises/01_swap.c
 * One approach among many — see PRD.md §10.
 */
void swap(int *a, int *b) {
    int saved = *a;

    *a = *b;
    *b = saved;
}
