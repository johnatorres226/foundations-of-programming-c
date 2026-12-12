#ifndef STORAGE_H
#define STORAGE_H

#include "deck.h"

/* Writes every card to the file, one on each line: flags|right|wrong|front|back
 * Returns 1. Returns 0 if anything failed, and then the old file is unharmed. */
int deck_save(const struct deck *d, const char *path);

/* Adds the cards from the file to the deck, and skips lines that are not cards.
 * Lines have at most 998 characters.
 * Returns how many it added, or -1 if the file cannot be opened. */
int deck_load(struct deck *d, const char *path);

#endif
