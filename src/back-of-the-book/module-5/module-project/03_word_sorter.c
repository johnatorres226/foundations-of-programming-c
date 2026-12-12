/* Module 5 project — Sort the Words
 * Reference solution for exercises/03_word_sorter.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

#define MAX_LINE 200
#define MAX_WORDS 100

char *next_word(char **cursor) {
    char *p = *cursor;
    char *start = NULL;

    while (*p == ' ') {
        p++;
    }
    if (*p == '\0') {
        *cursor = p;
        return NULL;
    }
    start = p;
    while (*p != '\0' && *p != ' ') {
        p++;
    }
    if (*p == ' ') {
        *p = '\0';
        p++;
    }
    *cursor = p;
    return start;
}

void sort_words(char *words[], int count) {
    for (int i = 0; i < count; i++) {
        int best = i;

        for (int j = i + 1; j < count; j++) {
            if (strcmp(words[j], words[best]) < 0) {
                best = j;
            }
        }
        char *saved = words[i];
        words[i] = words[best];
        words[best] = saved;
    }
}

int main(void) {
    char line[MAX_LINE] = "";
    char *words[MAX_WORDS];
    char *cursor = line;
    int count = 0;

    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 0;
    }
    line[strcspn(line, "\n")] = '\0';

    while (count < MAX_WORDS) {
        char *word = next_word(&cursor);

        if (word == NULL) {
            break;
        }
        words[count] = word;
        count++;
    }
    sort_words(words, count);
    for (int i = 0; i < count; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%s", words[i]);
    }
    printf("\n%d words\n", count);
    return 0;
}
