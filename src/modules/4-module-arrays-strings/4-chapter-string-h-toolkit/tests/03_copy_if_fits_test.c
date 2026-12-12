/* Module 4, Chapter 4.4 — The `string.h` Toolkit
 * Tests copy_if_fits(), which copies a string only when there is room.
 */
#include <assert.h>
#include <string.h>

int copy_if_fits(char to[], int room, const char from[]);

int main(void) {
    char to[6] = "old";

    assert(copy_if_fits(to, 6, "hello") == 1);
    assert(strcmp(to, "hello") == 0);
    assert(copy_if_fits(to, 6, "longer") == 0);
    assert(strcmp(to, "hello") == 0);
    assert(copy_if_fits(to, 6, "") == 1);
    assert(strcmp(to, "") == 0);
    return 0;
}
