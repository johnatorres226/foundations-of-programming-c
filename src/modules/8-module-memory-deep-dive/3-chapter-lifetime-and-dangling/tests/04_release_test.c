/* Module 8, Chapter 8.3 — Lifetime and Dangling Pointers
 * Tests release(), which frees the caller's block and makes the caller's pointer safe.
 */
#include <assert.h>
#include <stddef.h>
#include <stdlib.h>

void release(int **p);

int main(void) {
    int *a = malloc(10 * sizeof(*a));

    assert(a != NULL);
    release(&a);
    assert(a == NULL);
    release(&a);
    assert(a == NULL);
    return 0;
}
