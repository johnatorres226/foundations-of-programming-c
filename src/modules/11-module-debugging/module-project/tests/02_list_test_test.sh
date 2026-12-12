# Module 11 project — Bug Hunt
# Tests a test for list.h that passes on good code and catches five broken versions.
grep -q TODO my_test.c && { echo "TODO: write your checks in my_test.c" >&2; exit 1; }
say() { echo "$*" >&2; exit 1; }
cat >good.c <<'C'
#include "list.h"
#include <stdlib.h>
#include <string.h>
void list_init(struct list *l) { l->tasks = NULL; l->count = 0; l->room = 0; }
int list_add(struct list *l, const char *text) {
    if (l->count == l->room) {
        int room = l->room == 0 ? 4 : l->room * 2;
        struct task *bigger = realloc(l->tasks, (size_t) room * sizeof(*bigger));
        if (bigger == NULL) { return 0; }
        l->tasks = bigger;
        l->room = room;
    }
    char *copy = malloc(strlen(text) + 1);
    if (copy == NULL) { return 0; }
    strcpy(copy, text);
    l->tasks[l->count].text = copy;
    l->tasks[l->count].done = 0;
    l->count++;
    return 1;
}
int list_done(struct list *l, int number) {
    if (number < 1 || number > l->count) { return 0; }
    l->tasks[number - 1].done = 1;
    return 1;
}
int list_remove(struct list *l, int number) {
    if (number < 1 || number > l->count) { return 0; } /* remove */
    free(l->tasks[number - 1].text); /* text */
    for (int i = number - 1; i < l->count - 1; i++) { l->tasks[i] = l->tasks[i + 1]; }
    l->count--;
    return 1;
}
int list_count_done(const struct list *l) {
    int done = 0;
    for (int i = 0; i < l->count; i++) { if (l->tasks[i].done) { done++; } }
    return done;
}
void list_free(struct list *l) {
    for (int i = 0; i < l->count; i++) { free(l->tasks[i].text); }
    free(l->tasks);
    list_init(l);
}
C
passes() {
    $CC $CFLAGS my_test.c version.c -o try || exit 1
    { ./try >/dev/null 2>&1; } 2>/dev/null || return 1
    command -v leaks >/dev/null || return 0
    $CC -std=c17 -g my_test.c version.c -o plain || exit 1
    leaks -quiet --atExit -- ./plain >/dev/null 2>&1
}
broken() { sed "$1" good.c >version.c; cmp -s good.c version.c && say "the check itself is broken"; passes && say "your test misses a version that $2"; return 0; }
cp good.c version.c
passes || say "your test fails, or leaks, on a correct list.c. Did you call list_free?"
broken 's/strlen(text) + 1/strlen(text)/' "asks for one byte too few"
broken 's/tasks\[number - 1\]\.done = 1/tasks[l->count - 1].done = 1/' "marks the wrong task as done"
broken 's/> l->count) { return 0; } \/\* remove/>= l->count) { return 0; } \/* remove/' "cannot remove the last task"
broken 's/^.*\/\* text \*\/$//' "loses memory when a task is removed"
broken 's/\.done = 0/.done = 1/' "adds tasks that are done already"
exit 0
