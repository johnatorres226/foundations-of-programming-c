/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Reference solution for exercises/02_point_at_larger.c
 * One approach among many — see PRD.md §10.
 */
void point_at_larger(int **out, int *a, int *b) {
    if (*b > *a) {
        *out = b;
    } else {
        *out = a;
    }
}
