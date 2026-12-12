/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Reference solution for exercises/01_skip_digits.c
 * One approach among many — see PRD.md §10.
 */
void skip_digits(const char **s) {
    while (**s >= '0' && **s <= '9') {
        (*s)++;
    }
}
