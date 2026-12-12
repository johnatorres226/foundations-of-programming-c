/* Capstone — Flash Cards
 * Reference solution. One approach among many — see PRD.md §10.
 */
#include "deck.h"

#include <stdlib.h>
#include <string.h>

static char *copy_text(const char *text) {
    char *copy = malloc(strlen(text) + 1);

    if (copy != NULL) {
        strcpy(copy, text);
    }
    return copy;
}

/* A text must not be empty, and must not hold anything that would spoil the file. */
static int is_good_text(const char *text) {
    return text[0] != '\0' && strpbrk(text, "|\n") == NULL;
}

void deck_init(struct deck *d) {
    d->cards = NULL;
    d->count = 0;
    d->room = 0;
}

int deck_add(struct deck *d, const char *front, const char *back) {
    if (!is_good_text(front) || !is_good_text(back)) {
        return 0;
    }
    if (d->count == d->room) {
        int room = d->room == 0 ? 8 : d->room * 2;
        struct card *bigger = realloc(d->cards, (size_t) room * sizeof(*bigger));

        if (bigger == NULL) {
            return 0;
        }
        d->cards = bigger;
        d->room = room;
    }

    struct card c = {copy_text(front), copy_text(back), 0, 0, 0};
    if (c.front == NULL || c.back == NULL) {
        free(c.front);
        free(c.back);
        return 0;
    }
    d->cards[d->count] = c;
    d->count++;
    return 1;
}

int deck_remove(struct deck *d, int number) {
    if (number < 1 || number > d->count) {
        return 0;
    }
    free(d->cards[number - 1].front);
    free(d->cards[number - 1].back);
    for (int i = number - 1; i < d->count - 1; i++) {
        d->cards[i] = d->cards[i + 1];
    }
    d->count--;
    return 1;
}

int deck_find(const struct deck *d, const char *word, int from) {
    for (int i = from - 1; i < d->count; i++) {
        if (strstr(d->cards[i].front, word) != NULL ||
            strstr(d->cards[i].back, word) != NULL) {
            return i + 1;
        }
    }
    return 0;
}

void deck_free(struct deck *d) {
    for (int i = 0; i < d->count; i++) {
        free(d->cards[i].front);
        free(d->cards[i].back);
    }
    free(d->cards);
    deck_init(d);
}
