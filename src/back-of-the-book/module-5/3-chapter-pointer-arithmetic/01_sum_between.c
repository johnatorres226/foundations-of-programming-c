/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Reference solution for exercises/01_sum_between.c
 * One approach among many — see PRD.md §10.
 */
int sum_between(const int *first, const int *end) {
    int sum = 0;

    while (first < end) {
        sum += *first;
        first++;
    }
    return sum;
}
