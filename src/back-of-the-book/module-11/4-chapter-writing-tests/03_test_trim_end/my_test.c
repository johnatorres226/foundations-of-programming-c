/* Module 11, Chapter 11.4 — Writing Tests for C
 * Reference solution for exercises/03_test_trim_end/
 * One approach among many — see PRD.md §10.
 */
#include <assert.h>
#include <string.h>

int trim_end(char *text);

int main(void) {
    char some[] = " a b   ";
    char none[] = "tea";
    char empty[] = "";
    char blank[] = "   ";

    assert(trim_end(some) == 3);
    assert(strcmp(some, " a b") == 0);
    assert(trim_end(none) == 0);
    assert(strcmp(none, "tea") == 0);
    assert(trim_end(empty) == 0);
    assert(strcmp(empty, "") == 0);
    assert(trim_end(blank) == 3);
    assert(strcmp(blank, "") == 0);
    return 0;
}
