/* Module 5, Chapter 5.3 — Pointer Arithmetic
 * Reference solution for exercises/02_text_length.c
 * One approach among many — see PRD.md §10.
 */
int text_length(const char *s) {
    const char *p = s;

    while (*p != '\0') {
        p++;
    }
    return (int) (p - s);
}
