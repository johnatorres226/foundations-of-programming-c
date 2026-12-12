/* Module 11 project — Bug Hunt
 * Exercise: a to-do list with five bugs in list.c. Find them and fix them.
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/module-project
 */
#include "list.h"

#include <stdlib.h>
#include <string.h>

void list_init(struct list *l) {
    l->tasks = NULL;
    l->count = 0;
    l->room = 0;
}

int list_add(struct list *l, const char *text) {
    if (l->count == l->room) {
        int room = l->room == 0 ? 4 : l->room * 2;
        struct task *bigger = realloc(l->tasks, (size_t) room * sizeof(*bigger));

        if (bigger == NULL) {
            return 0;
        }
        l->tasks = bigger;
        l->room = room;
    }

    char *copy = malloc(strlen(text));
    if (copy == NULL) {
        return 0;
    }
    strcpy(copy, text);
    l->tasks[l->count].text = copy;
    l->count++;
    return 1;
}

int list_done(struct list *l, int number) {
    if (number < 1 || number > l->count) {
        return 0;
    }
    l->tasks[number].done = 1;
    return 1;
}

int list_remove(struct list *l, int number) {
    if (number < 1 || number >= l->count) {
        return 0;
    }
    for (int i = number - 1; i < l->count - 1; i++) {
        l->tasks[i] = l->tasks[i + 1];
    }
    l->count--;
    return 1;
}

int list_count_done(const struct list *l) {
    int done = 0;

    for (int i = 0; i < l->count; i++) {
        if (l->tasks[i].done) {
            done++;
        }
    }
    return done;
}

void list_free(struct list *l) {
    for (int i = 0; i < l->count; i++) {
        free(l->tasks[i].text);
    }
    free(l->tasks);
    list_init(l);
}
