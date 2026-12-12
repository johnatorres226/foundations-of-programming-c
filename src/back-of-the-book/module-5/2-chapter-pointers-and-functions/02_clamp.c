/* Module 5, Chapter 5.2 — Pointers and Functions
 * Reference solution for exercises/02_clamp.c
 * One approach among many — see PRD.md §10.
 */
int clamp(int *value, int low, int high) {
    if (*value < low) {
        *value = low;
        return 1;
    }
    if (*value > high) {
        *value = high;
        return 1;
    }
    return 0;
}
