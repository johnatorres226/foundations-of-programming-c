/* Module 6 project — The Animal Shelter
 * Reference solution for exercises/01_kinds.c
 * One approach among many — see PRD.md §10.
 */
#include <string.h>

enum kind { UNKNOWN, DOG, CAT, RABBIT };

const char *kind_name(enum kind k) {
    switch (k) {
    case DOG:
        return "dog";
    case CAT:
        return "cat";
    case RABBIT:
        return "rabbit";
    case UNKNOWN:
        break;
    }
    return "unknown";
}

enum kind parse_kind(const char *word) {
    for (int k = DOG; k <= RABBIT; k++) {
        if (strcmp(word, kind_name((enum kind) k)) == 0) {
            return (enum kind) k;
        }
    }
    return UNKNOWN;
}
