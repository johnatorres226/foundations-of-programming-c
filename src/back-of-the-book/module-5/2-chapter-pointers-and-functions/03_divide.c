/* Module 5, Chapter 5.2 — Pointers and Functions
 * Reference solution for exercises/03_divide.c
 * One approach among many — see PRD.md §10.
 */
int divide(int a, int b, int *quotient, int *remainder) {
    if (b == 0) {
        return 0;
    }
    *quotient = a / b;
    *remainder = a % b;
    return 1;
}
