/* Module 6, Chapter 6.3 — Enums
 * Reference solution for exercises/01_is_weekend.c
 * One approach among many — see PRD.md §10.
 */
enum day { MON, TUE, WED, THU, FRI, SAT, SUN };

int is_weekend(enum day d) {
    return d == SAT || d == SUN;
}
