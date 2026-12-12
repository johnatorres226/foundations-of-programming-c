/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Reference solution for exercises/04_first_word.c
 * One approach among many — see PRD.md §10.
 */
void first_word(char out[], const char line[]) {
    int i = 0;

    while (line[i] != '\0' && line[i] != ' ') {
        out[i] = line[i];
        i++;
    }
    out[i] = '\0';
}
