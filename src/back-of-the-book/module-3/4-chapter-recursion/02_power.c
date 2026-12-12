/* Module 3, Chapter 3.4 — Recursion
 * Reference solution for exercises/02_power.c
 * One approach among many — see PRD.md §10.
 */
int power(int base, int exponent) {
    if (exponent == 0) {
        return 1;
    }
    return base * power(base, exponent - 1);
}
