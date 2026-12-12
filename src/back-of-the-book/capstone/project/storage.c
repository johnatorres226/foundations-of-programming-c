#include "storage.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE 1000

static int write_cards(FILE *f, const struct deck *d) {
    for (int i = 0; i < d->count; i++) {
        const struct card *c = &d->cards[i];

        if (fprintf(f, "%u|%d|%d|%s|%s\n", c->flags, c->right, c->wrong, c->front,
                    c->back) < 0) {
            return 0;
        }
    }
    return 1;
}

int deck_save(const struct deck *d, const char *path) {
    size_t size = strlen(path) + strlen(".tmp") + 1;
    char *temp = malloc(size);

    if (temp == NULL) {
        return 0;
    }
    snprintf(temp, size, "%s.tmp", path);

    FILE *f = fopen(temp, "w");
    if (f == NULL) {
        free(temp);
        return 0;
    }
    int ok = write_cards(f, d);
    if (fclose(f) != 0) {
        ok = 0;
    }
    if (ok && rename(temp, path) != 0) {
        ok = 0;
    }
    if (!ok) {
        remove(temp);
    }
    free(temp);
    return ok;
}

static int read_card(struct deck *d, char *line) {
    unsigned int flags = 0;
    int right = 0;
    int wrong = 0;
    int length = 0;

    line[strcspn(line, "\n")] = '\0';
    if (sscanf(line, "%u|%d|%d|%n", &flags, &right, &wrong, &length) != 3 ||
        length == 0) {
        return 0;
    }

    char *front = line + length;
    char *bar = strchr(front, '|');
    if (bar == NULL) {
        return 0;
    }
    *bar = '\0';
    if (!deck_add(d, front, bar + 1)) {
        return 0;
    }

    struct card *c = &d->cards[d->count - 1];
    c->flags = flags;
    c->right = right;
    c->wrong = wrong;
    return 1;
}

int deck_load(struct deck *d, const char *path) {
    FILE *f = fopen(path, "r");
    char line[MAX_LINE] = "";
    int loaded = 0;

    if (f == NULL) {
        return -1;
    }
    while (fgets(line, sizeof(line), f) != NULL) {
        loaded += read_card(d, line);
    }
    fclose(f);
    return loaded;
}
