/* Module 11, Chapter 11.1 — Using a Debugger Properly
 * Exercise: fix a program that reverses a word and gets the same word. It should print
 * "olleh".
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/1-chapter-using-a-debugger
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char word[] = "hello";
    int length = (int) strlen(word);

    for (int i = 0; i < length; i++) {
        char kept = word[i];

        word[i] = word[length - 1 - i];
        word[length - 1 - i] = kept;
    }
    printf("%s\n", word);
    return 0;
}
