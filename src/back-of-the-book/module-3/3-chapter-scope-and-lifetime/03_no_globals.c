/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Reference solution for exercises/03_no_globals.c
 * One approach among many — see PRD.md §10.
 */
int add_points(int score, int points) {
    int total = score + points;

    if (total > 100) {
        return 100;
    }
    return total;
}
