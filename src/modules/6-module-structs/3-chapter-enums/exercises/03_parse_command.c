/* Module 6, Chapter 6.3 — Enums
 * Exercise: parse_command(), which turns a word into an enum value.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/3-chapter-enums
 */
#include <stdio.h>
#include <stdlib.h>

enum command { UNKNOWN, GO, STOP, HELP };

enum command parse_command(const char *word) {
    (void) word;
    fprintf(stderr,
            "TODO: implement parse_command() in exercises/03_parse_command.c\n");
    exit(1);
}
