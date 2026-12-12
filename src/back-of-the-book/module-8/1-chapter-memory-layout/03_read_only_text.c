/* Module 8, Chapter 8.1 — How Memory Is Laid Out
 * Reference solution for exercises/03_read_only_text.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int main(void) {
    char word[] = "cat";

    word[0] = 'b';
    printf("%s\n", word);
    return 0;
}
