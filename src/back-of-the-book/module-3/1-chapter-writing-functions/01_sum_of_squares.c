/* Module 3, Chapter 3.1 — Writing Your Own Functions
 * Reference solution for exercises/01_sum_of_squares.c
 * One approach among many — see PRD.md §10.
 */
int square(int n) {
    return n * n;
}

int sum_of_squares(int a, int b) {
    return square(a) + square(b);
}
