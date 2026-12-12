/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Reference solution for exercises/01_my_length.c
 * One approach among many — see PRD.md §10.
 */
int my_length(const char s[]) {
    int i = 0;

    while (s[i] != '\0') {
        i++;
    }
    return i;
}
