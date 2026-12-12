/* Module 13, Chapter 13.3 — Deadlock and Lock Ordering
 * Reference solution for exercises/04_is_deadlocked.c
 * One approach among many — see PRD.md §10.
 */
int is_deadlocked(const int *waits_for, int count, int start) {
    int at = start;

    for (int steps = 0; steps <= count; steps++) {
        if (waits_for[at] == -1) {
            return 0;
        }
        at = waits_for[at];
    }
    return 1;
}
