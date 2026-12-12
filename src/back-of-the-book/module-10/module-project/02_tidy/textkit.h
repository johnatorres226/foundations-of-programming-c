#ifndef TEXTKIT_H
#define TEXTKIT_H

/* Removes spaces, tabs, and new lines from both ends of text, in place.
 * Returns how many characters it removed. An empty string stays empty. */
int tk_trim(char *text);

/* Returns how many words there are. A word is a run of characters without a space. */
int tk_words(const char *text);

/* Changes every `from` in text into `to`. Returns how many it changed. */
int tk_replace(char *text, char from, char to);

/* Makes the first letter of each word a capital, and all the others small. */
void tk_title(char *text);

#endif
