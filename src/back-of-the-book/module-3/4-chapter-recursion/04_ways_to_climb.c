/* Module 3, Chapter 3.4 — Recursion
 * Reference solution for exercises/04_ways_to_climb.c
 * One approach among many — see PRD.md §10.
 */
int ways_to_climb(int steps) {
    if (steps <= 1) {
        return 1;
    }
    return ways_to_climb(steps - 1) + ways_to_climb(steps - 2);
}
