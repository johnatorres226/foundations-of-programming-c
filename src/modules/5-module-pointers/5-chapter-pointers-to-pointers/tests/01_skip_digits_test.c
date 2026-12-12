/* Module 5, Chapter 5.5 — Pointers to Pointers, and `const`
 * Tests skip_digits(), which moves the caller's pointer past any digits.
 */
#include <assert.h>
#include <string.h>

void skip_digits(const char **s);

int main(void) {
    const char *p = "42 cats";
    const char *q = "cats";
    const char *r = "123";

    skip_digits(&p);
    assert(strcmp(p, " cats") == 0);
    skip_digits(&q);
    assert(strcmp(q, "cats") == 0);
    skip_digits(&r);
    assert(*r == '\0');
    return 0;
}
