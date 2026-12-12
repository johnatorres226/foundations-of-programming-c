/* Module 7 project — A List That Grows
 * Reference solution for exercises/02_line_keeper.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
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

void list_free(struct list *l) {
    for (int i = 0; i < l->count; i++) {
        free(l->items[i]);
    }
    free(l->items);
    list_init(l);
}

int main(void) {
    struct list lines;
    char line[200] = "";
    int longest = 0;

    list_init(&lines);
    while (fgets(line, sizeof(line), stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        if (!list_add(&lines, line)) {
            list_free(&lines);
            return 1;
        }
    }
    if (lines.count == 0) {
        printf("0 lines\n");
        return 0;
    }

    for (int i = 1; i < lines.count; i++) {
        if (strlen(lines.items[i]) > strlen(lines.items[longest])) {
            longest = i;
        }
    }
    printf("%d lines, longest is \"%s\"\n", lines.count, lines.items[longest]);
    for (int i = lines.count - 1; i >= 0; i--) {
        printf("%d. %s\n", lines.count - i, lines.items[i]);
    }
    list_free(&lines);
    return 0;
}
