/* Module 5 project — Sort the Words
 * Tests sort_words(), which puts an array of strings in order by swapping pointers.
 */
#include <assert.h>
#include <string.h>

void sort_words(char *words[], int count);

int main(void) {
    char a[] = "pear";
    char b[] = "apple";
    char c[] = "fig";
    char *words[] = {a, b, c};

    sort_words(words, 3);
    assert(words[0] == b && words[1] == c && words[2] == a);
    assert(strcmp(a, "pear") == 0);
    sort_words(words, 1);
    assert(words[0] == b);
    sort_words(words, 0);
    return 0;
}
