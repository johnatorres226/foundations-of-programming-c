/* Module 5 project — Sort the Words
 * Reference solution for exercises/02_sort_words.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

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
