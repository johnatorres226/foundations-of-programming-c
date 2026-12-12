/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Reference solution for exercises/03_good_order.c
 * One approach among many — see PRD.md §10.
 */
int in_order(const int *locks, int count) {
    for (int i = 1; i < count; i++) {
        if (locks[i] <= locks[i - 1]) {
            return 0;
        }
    }
    return 1;
}
