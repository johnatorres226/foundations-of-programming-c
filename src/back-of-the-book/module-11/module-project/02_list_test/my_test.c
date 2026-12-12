/* Module 11 project — Bug Hunt
 * Reference solution for exercises/02_list_test/
 * One approach among many — see PRD.md §10.
 */
#include "list.h"

#include <assert.h>
#include <string.h>

int main(void) {
    struct list l;

    list_init(&l);
    assert(l.count == 0 && list_count_done(&l) == 0);
    assert(list_done(&l, 1) == 0);
    assert(list_remove(&l, 1) == 0);

    assert(list_add(&l, "tea") == 1);
    assert(list_add(&l, "cake") == 1);
    assert(list_add(&l, "juice") == 1);
    assert(l.count == 3 && list_count_done(&l) == 0);
    assert(strcmp(l.tasks[1].text, "cake") == 0);

    assert(list_done(&l, 1) == 1);
    assert(l.tasks[0].done == 1 && l.tasks[1].done == 0 && l.tasks[2].done == 0);
    assert(list_count_done(&l) == 1);
    assert(list_done(&l, 4) == 0 && list_done(&l, 0) == 0);

    assert(list_remove(&l, 3) == 1);
    assert(list_remove(&l, 3) == 0);
    assert(list_remove(&l, 1) == 1);
    assert(l.count == 1 && strcmp(l.tasks[0].text, "cake") == 0);
    assert(list_count_done(&l) == 0);

    list_free(&l);
    assert(l.count == 0);
    return 0;
}
