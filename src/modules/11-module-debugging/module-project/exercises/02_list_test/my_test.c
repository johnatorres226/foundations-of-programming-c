/* Module 11 project — Bug Hunt
 * Exercise: a test for list.h that passes on good code and catches five broken
 * versions.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/module-project
 */
#include "list.h"

#include <assert.h>

int main(void) {
    struct list l;

    list_init(&l);
    assert(list_add(&l, "tea") == 1);
    assert(l.count == 1);
    /* TODO: add more checks, and delete this comment. */
    list_free(&l);
    return 0;
}
