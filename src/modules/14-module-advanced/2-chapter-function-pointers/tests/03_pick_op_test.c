/* Module 14, Chapter 14.2 — Function Pointers
 * Tests pick(), which returns the function that belongs to a sign.
 */
#include <assert.h>
#include <stddef.h>

typedef int (*operation)(int, int);

operation pick(char sign);

int main(void) {
    assert(pick('+') != NULL && pick('+')(3, 4) == 7);
    assert(pick('-') != NULL && pick('-')(3, 4) == -1);
    assert(pick('*') != NULL && pick('*')(3, 4) == 12);
    assert(pick('?') == NULL);
    return 0;
}
