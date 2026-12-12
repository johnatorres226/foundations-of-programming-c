/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Reference solution for exercises/01_next_id.c
 * One approach among many — see PRD.md §10.
 */
int next_id(void) {
    static int id = 0;
    id++;
    return id;
}
