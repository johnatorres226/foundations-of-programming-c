#ifndef STUDY_H
#define STUDY_H

#include "deck.h"

#include <stdio.h>

/* Asks up to `limit` cards that are not learned yet, the hardest first. Questions go to
 * `out`, and answers come from `in`, one on each line. The order of the deck stays as
 * it is.
 *
 * Counts each answer on its card, and sets or clears CARD_LEARNED. Stops early if `in`
 * ends. A card that got no answer is not counted.
 * Returns how many answers were right. */
int study(struct deck *d, int limit, FILE *in, FILE *out);

#endif
