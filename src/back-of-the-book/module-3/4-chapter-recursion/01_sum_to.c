/* Module 3, Chapter 3.4 — Recursion
 * Reference solution for exercises/01_sum_to.c
 * One approach among many — see PRD.md §10.
 */
int sum_to(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + sum_to(n - 1);
}
