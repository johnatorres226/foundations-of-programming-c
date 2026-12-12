/* Module 10, Chapter 10.1 — Splitting Code Into Files
 * Exercise: split a program that has everything in main.c. The text functions move to
 * text.c.
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/1-chapter-splitting-code
 */
#include <ctype.h>
#include <stdio.h>

int count_char(const char *text, char wanted) {
    int count = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] == wanted) {
            count++;
        }
    }
    return count;
}

void shout(char *text) {
    for (int i = 0; text[i] != '\0'; i++) {
        text[i] = (char) toupper((unsigned char) text[i]);
    }
}

int main(void) {
    char word[] = "banana";

    shout(word);
    printf("%s has %d A\n", word, count_char(word, 'A'));
    return 0;
}
