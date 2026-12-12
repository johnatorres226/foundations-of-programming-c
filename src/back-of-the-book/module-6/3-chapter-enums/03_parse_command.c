/* Module 6, Chapter 6.3 — Enums
 * Reference solution for exercises/03_parse_command.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

enum command { UNKNOWN, GO, STOP, HELP };

enum command parse_command(const char *word) {
    if (strcmp(word, "go") == 0) {
        return GO;
    }
    if (strcmp(word, "stop") == 0) {
        return STOP;
    }
    if (strcmp(word, "help") == 0) {
        return HELP;
    }
    return UNKNOWN;
}
