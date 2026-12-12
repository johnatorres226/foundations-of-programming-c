/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Tests copy_cut(), which copies as much of a string as fits.
 */
#include <assert.h>
#include <string.h>

void copy_cut(char to[], int room, const char from[]);

int main(void) {
    char to[4] = "zzz";

    copy_cut(to, 4, "elephant");
    assert(strcmp(to, "ele") == 0);
    copy_cut(to, 4, "ox");
    assert(strcmp(to, "ox") == 0);
    copy_cut(to, 4, "cat");
    assert(strcmp(to, "cat") == 0);
    copy_cut(to, 1, "cat");
    assert(strcmp(to, "") == 0);
    return 0;
}
