/* Module 7 project — A List That Grows
 * Tests a list of strings that grows: list_init(), list_add(), list_get(), and
 * list_free().
 */
#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

struct list {
    char **items;
    int count;
    int room;
};

void list_init(struct list *l);
int list_add(struct list *l, const char *text);
const char *list_get(const struct list *l, int index);
void list_free(struct list *l);

int main(void) {
    struct list l;
    char text[20] = "tea";

    list_init(&l);
    assert(l.count == 0);
    assert(list_get(&l, 0) == NULL);

    assert(list_add(&l, text) == 1);
    strcpy(text, "milk");
    assert(list_add(&l, text) == 1);
    assert(l.count == 2);
    assert(strcmp(list_get(&l, 0), "tea") == 0);
    assert(strcmp(list_get(&l, 1), "milk") == 0);
    assert(list_get(&l, 2) == NULL);
    assert(list_get(&l, -1) == NULL);

    for (int i = 2; i < 1000; i++) {
        snprintf(text, sizeof(text), "item %d", i);
        assert(list_add(&l, text) == 1);
    }
    assert(l.count == 1000 && l.room >= 1000);
    assert(strcmp(list_get(&l, 0), "tea") == 0);
    assert(strcmp(list_get(&l, 999), "item 999") == 0);

    list_free(&l);
    assert(l.count == 0);
    assert(list_add(&l, "again") == 1);
    assert(strcmp(list_get(&l, 0), "again") == 0);
    list_free(&l);
    list_free(&l);
    return 0;
}
