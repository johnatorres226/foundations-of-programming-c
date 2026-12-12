/* Module 7 project — A List That Grows
 * Exercise: a list of strings that grows: list_init(), list_add(), list_get(), and
 * list_free().
 *
 * Check your work with:
 *   make check-mine CHAPTER=7-module-dynamic-memory/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>

struct list {
    char **items;
    int count;
    int room;
};

void list_init(struct list *l) {
    (void) l;
    fprintf(stderr, "TODO: implement list_init() in exercises/01_list.c\n");
    exit(1);
}

int list_add(struct list *l, const char *text) {
    (void) l;
    (void) text;
    fprintf(stderr, "TODO: implement list_add() in exercises/01_list.c\n");
    exit(1);
}

const char *list_get(const struct list *l, int index) {
    (void) l;
    (void) index;
    fprintf(stderr, "TODO: implement list_get() in exercises/01_list.c\n");
    exit(1);
}

void list_free(struct list *l) {
    (void) l;
    fprintf(stderr, "TODO: implement list_free() in exercises/01_list.c\n");
    exit(1);
}
