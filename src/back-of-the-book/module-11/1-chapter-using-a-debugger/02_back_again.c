/* Module 11, Chapter 11.1 — Using a Debugger Properly
 * Reference solution for exercises/02_back_again.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char word[] = "hello";
    int length = (int) strlen(word);

    for (int i = 0; i < length / 2; i++) {
        char kept = word[i];

        word[i] = word[length - 1 - i];
        word[length - 1 - i] = kept;
    }
    printf("%s\n", word);
    return 0;
}
