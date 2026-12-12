#ifndef COMMANDS_H
#define COMMANDS_H

#include "deck.h"

/* Runs one line that the user typed, without its new line. It may change the text of
 * the line. An empty line does nothing. `path` is where `save` writes the deck. Returns
 * 1 to go on, or 0 if the user wants to stop. */
int run_command(struct deck *d, const char *path, char *line);

#endif
