/* Module 8, Chapter 8.1 — How Memory Is Laid Out
 * Tests next_code(), which returns a new ticket code each time, from a static buffer.
 */
#include <assert.h>
#include <string.h>

const char *next_code(void);

int main(void) {
    const char *code = next_code();

    assert(strcmp(code, "T-1") == 0);
    assert(strcmp(next_code(), "T-2") == 0);
    for (int i = 3; i <= 1000; i++) {
        code = next_code();
    }
    assert(strcmp(code, "T-1000") == 0);
    return 0;
}
