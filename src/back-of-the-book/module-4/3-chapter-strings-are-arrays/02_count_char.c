/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Reference solution for exercises/02_count_char.c
 * One approach among many — see PRD.md §10.
 */
int count_char(const char s[], char wanted) {
    int count = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == wanted) {
            count++;
        }
    }
    return count;
}
