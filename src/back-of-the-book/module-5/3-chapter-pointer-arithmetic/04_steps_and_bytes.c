/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Reference solution for exercises/04_steps_and_bytes.c
 * One approach among many — see PRD.md §10.
 */
int steps_between(const double *a, const double *b) {
    return (int) (b - a);
}

int bytes_between(const double *a, const double *b) {
    return steps_between(a, b) * (int) sizeof(double);
}
