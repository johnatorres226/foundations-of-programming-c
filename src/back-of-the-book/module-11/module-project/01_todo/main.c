#include "list.h"

#include <stdio.h>
#include <string.h>

static void print_list(const struct list *l) {
    for (int i = 0; i < l->count; i++) {
        printf("%d [%c] %s\n", i + 1, l->tasks[i].done ? 'x' : ' ', l->tasks[i].text);
    }
    printf("%d of %d done\n", list_count_done(l), l->count);
}

int main(void) {
    struct list l;
    char line[201] = "";

    list_init(&l);
    while (fgets(line, sizeof(line), stdin) != NULL) {
        int number = 0;

        line[strcspn(line, "\n")] = '\0';
        if (strcmp(line, "quit") == 0) {
            break;
        }
        if (strcmp(line, "list") == 0) {
            print_list(&l);
        } else if (strncmp(line, "add ", 4) == 0) {
            if (!list_add(&l, line + 4)) {
                printf("no more memory\n");
            }
        } else if (sscanf(line, "done %d", &number) == 1) {
            if (!list_done(&l, number)) {
                printf("no such task\n");
            }
        } else if (sscanf(line, "remove %d", &number) == 1) {
            if (!list_remove(&l, number)) {
                printf("no such task\n");
            }
        }
    }
    list_free(&l);
    return 0;
}
