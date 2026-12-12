#ifndef LIST_H
#define LIST_H

struct task {
    char *text; /* the list owns this */
    int done;   /* 1 or 0 */
};

struct list {
    struct task *tasks;
    int count;
    int room;
};

/* Makes an empty list. */
void list_init(struct list *l);

/* Adds a copy of text at the end. It is not done yet. Returns 1, or 0 if there is no
 * memory. */
int list_add(struct list *l, const char *text);

/* Marks a task as done. Numbers start at 1. Returns 1, or 0 if there is no such task.
 */
int list_done(struct list *l, int number);

/* Removes a task, and moves the later ones up. Returns 1, or 0 if there is no such
 * task. */
int list_remove(struct list *l, int number);

/* How many tasks are done. */
int list_count_done(const struct list *l);

/* Gives back all the memory, and leaves an empty list. */
void list_free(struct list *l);

#endif
