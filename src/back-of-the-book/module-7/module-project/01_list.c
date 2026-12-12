/* Module 7 project — A List That Grows
 * Reference solution for exercises/01_list.c
 * One approach among many — see PRD.md §10.
 */
#include <stdlib.h>
#include <string.h>

struct list {
    char **items;
    int count;
    int room;
};

void list_init(struct list *l) {
    l->items = NULL;
    l->count = 0;
    l->room = 0;
}

int list_add(struct list *l, const char *text) {
    if (l->count == l->room) {
        int room = l->room == 0 ? 4 : l->room * 2;
        char **bigger = realloc(l->items, (size_t) room * sizeof(*bigger));

        if (bigger == NULL) {
            return 0;
        }
        l->items = bigger;
        l->room = room;
    }

    char *copy = malloc(strlen(text) + 1);
    if (copy == NULL) {
        return 0;
    }
    strcpy(copy, text);
    l->items[l->count] = copy;
    l->count++;
    return 1;
}

/* The list still owns the string. */
const char *list_get(const struct list *l, int index) {
    if (index < 0 || index >= l->count) {
        return NULL;
    }
    return l->items[index];
}

void list_free(struct list *l) {
    for (int i = 0; i < l->count; i++) {
        free(l->items[i]);
    }
    free(l->items);
    list_init(l);
}
