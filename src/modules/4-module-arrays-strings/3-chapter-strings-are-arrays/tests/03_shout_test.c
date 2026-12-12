/* Module 4, Chapter 4.3 — Strings Are Arrays
 * Tests shout(), which turns every lowercase letter in a string into a capital.
 */
#include <assert.h>
#include <string.h>

void shout(char s[]);

int main(void) {
    char a[] = "Hi, Bo!";
    char b[] = "abc xyz 123";
    char c[] = "";

    shout(a);
    assert(strcmp(a, "HI, BO!") == 0);
    shout(b);
    assert(strcmp(b, "ABC XYZ 123") == 0);
    shout(c);
    assert(strcmp(c, "") == 0);
    return 0;
}
