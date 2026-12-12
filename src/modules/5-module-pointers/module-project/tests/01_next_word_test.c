/* Module 5 project — Sort the Words
 * Tests next_word(), which cuts the next word out of a line and returns a pointer to
 * it.
 */
#include <assert.h>
#include <stddef.h>
#include <string.h>

char *next_word(char **cursor);

int main(void) {
    char line[] = "  the quick  fox";
    char *cursor = line;
    char empty[] = "   ";
    char *nothing = empty;
    char *first = next_word(&cursor);

    assert(first == line + 2);
    assert(strcmp(first, "the") == 0);
    assert(strcmp(next_word(&cursor), "quick") == 0);
    assert(strcmp(next_word(&cursor), "fox") == 0);
    assert(next_word(&cursor) == NULL);
    assert(next_word(&cursor) == NULL);
    assert(next_word(&nothing) == NULL);
    return 0;
}
