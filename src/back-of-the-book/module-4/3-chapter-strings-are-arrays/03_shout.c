/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Reference solution for exercises/03_shout.c
 * One approach among many — see PRD.md §10.
 */
void shout(char s[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 'a' + 'A';
        }
    }
}
