/* Module 10 project — A Library Others Can Use
 * Tests the library itself: textkit.h and textkit.c.
 */
#include "textkit.h"

#include <assert.h>
#include <string.h>

int main(void) {
    char a[] = "  hello there \n";
    assert(tk_trim(a) == 4);
    assert(strcmp(a, "hello there") == 0);
    assert(tk_trim(a) == 0);

    char blank[] = " \t\n ";
    assert(tk_trim(blank) == 4);
    assert(strcmp(blank, "") == 0);
    char empty[] = "";
    assert(tk_trim(empty) == 0);

    assert(tk_words("one two  three") == 3);
    assert(tk_words("  one ") == 1);
    assert(tk_words("") == 0);
    assert(tk_words("   ") == 0);

    char b[] = "a_b_c";
    assert(tk_replace(b, '_', ' ') == 2);
    assert(strcmp(b, "a b c") == 0);
    assert(tk_replace(b, 'x', 'y') == 0);

    char c[] = "the OLD man's 2nd boat";
    tk_title(c);
    assert(strcmp(c, "The Old Man's 2nd Boat") == 0);
    return 0;
}
