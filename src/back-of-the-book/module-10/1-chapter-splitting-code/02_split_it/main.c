/* Module 10, Chapter 10.1 — Splitting Code Into Files
 * Reference solution for exercises/02_split_it/
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int count_char(const char *text, char wanted);
void shout(char *text);

int main(void) {
    char word[] = "banana";

    shout(word);
    printf("%s has %d A\n", word, count_char(word, 'A'));
    return 0;
}
