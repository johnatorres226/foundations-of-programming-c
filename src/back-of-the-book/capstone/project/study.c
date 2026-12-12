#include "study.h"

#include <ctype.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ANSWER 1000
#define LEARNED_AFTER 3

/* Both point at pointers to cards. Cards that are equally hard keep their order in the
 * deck. */
static int hardest_first(const void *a, const void *b) {
    const struct card *x = *(struct card *const *) a;
    const struct card *y = *(struct card *const *) b;
    int hard_x = x->wrong - x->right;
    int hard_y = y->wrong - y->right;

    if (hard_x != hard_y) {
        return (hard_x < hard_y) - (hard_x > hard_y);
    }
    return (x > y) - (x < y);
}

static int same_text(const char *a, const char *b) {
    int i = 0;

    while (a[i] != '\0' &&
           tolower((unsigned char) a[i]) == tolower((unsigned char) b[i])) {
        i++;
    }
    return a[i] == '\0' && b[i] == '\0';
}

/* Counts the answer, and returns whether it was right. */
static int grade(struct card *c, const char *answer) {
    int ok = same_text(answer, c->back);

    if (ok) {
        c->right++;
    } else {
        c->wrong++;
    }
    if (c->right - c->wrong >= LEARNED_AFTER) {
        c->flags |= CARD_LEARNED;
    } else {
        c->flags &= ~(unsigned int) CARD_LEARNED;
    }
    return ok;
}

int study(struct deck *d, int limit, FILE *in, FILE *out) {
    struct card **todo = malloc(((size_t) d->count + 1) * sizeof(*todo));
    char answer[MAX_ANSWER] = "";
    int count = 0;
    int asked = 0;
    int right = 0;

    if (todo == NULL) {
        return 0;
    }
    for (int i = 0; i < d->count; i++) {
        if (!(d->cards[i].flags & CARD_LEARNED)) {
            todo[count] = &d->cards[i];
            count++;
        }
    }
    qsort(todo, (size_t) count, sizeof(*todo), hardest_first);

    if (count == 0 || limit < 1) {
        fprintf(out, "Nothing to study.\n");
        free(todo);
        return 0;
    }
    while (asked < count && asked < limit) {
        struct card *c = todo[asked];

        fprintf(out, "%s\n", c->front);
        if (fgets(answer, sizeof(answer), in) == NULL) {
            break;
        }
        answer[strcspn(answer, "\n")] = '\0';
        if (grade(c, answer)) {
            fprintf(out, "Right.\n");
            right++;
        } else {
            fprintf(out, "No. It is: %s\n", c->back);
        }
        asked++;
    }
    fprintf(out, "%d of %d right.\n", right, asked);
    free(todo);
    return right;
}
