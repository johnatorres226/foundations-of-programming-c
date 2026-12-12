/* Module 6 project — The Animal Shelter
 * Exercise: kind_name() and parse_kind(), which turn an enum into a word and back.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

const char *kind_name(enum kind k) {
    (void) k;
    fprintf(stderr, "TODO: implement kind_name() in exercises/01_kinds.c\n");
    exit(1);
}

enum kind parse_kind(const char *word) {
    (void) word;
    fprintf(stderr, "TODO: implement parse_kind() in exercises/01_kinds.c\n");
    exit(1);
}
