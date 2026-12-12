#ifndef DECK_H
#define DECK_H

enum { CARD_STARRED = 1u << 0, CARD_LEARNED = 1u << 1 };

struct card {
    char *front;        /* the question. The deck owns it. */
    char *back;         /* the answer. The deck owns it. */
    unsigned int flags; /* CARD_STARRED and CARD_LEARNED */
    int right;          /* how often it was answered right */
    int wrong;
};

struct deck {
    struct card *cards;
    int count;
    int room;
};

/* Makes an empty deck. */
void deck_init(struct deck *d);

/* Adds a card at the end, with copies of both texts. The flags and counts are 0.
 * Returns 1. Returns 0 if a text is empty or has a '|' or a new line in it, or if there
 * is no memory. Then the deck is unchanged. */
int deck_add(struct deck *d, const char *front, const char *back);

/* Removes a card, and moves the later ones up. Numbers start at 1.
 * Returns 1, or 0 if there is no such card. */
int deck_remove(struct deck *d, int number);

/* Returns the number of the first card, from `from` on, with word in its front or back.
 * Returns 0 if there is none. */
int deck_find(const struct deck *d, const char *word, int from);

/* Gives back all the memory, and leaves an empty deck. */
void deck_free(struct deck *d);

#endif
