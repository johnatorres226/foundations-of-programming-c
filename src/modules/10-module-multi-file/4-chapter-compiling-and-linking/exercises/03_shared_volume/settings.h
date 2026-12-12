/* Module 10, Chapter 10.4 — Compiling and Linking Many Files
 * Exercise: fix a variable that is defined in a header. It should print "volume 7".
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/4-chapter-compiling-and-linking
 */
#ifndef SETTINGS_H
#define SETTINGS_H

int volume = 5;

void louder(int by);

#endif
