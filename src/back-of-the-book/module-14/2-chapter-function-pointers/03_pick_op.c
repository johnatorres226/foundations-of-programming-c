/* Module 14, Chapter 14.2 — Function Pointers
 * Reference solution for exercises/03_pick_op.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

typedef int (*operation)(int, int);

static int add(int a, int b) {
    return a + b;
}

static int subtract(int a, int b) {
    return a - b;
}

static int multiply(int a, int b) {
    return a * b;
}

struct command {
    char sign;
    operation run;
};

static const struct command commands[] = {
    {'+', add},
    {'-', subtract},
    {'*', multiply},
};

operation pick(char sign) {
    for (size_t i = 0; i < sizeof(commands) / sizeof(commands[0]); i++) {
        if (commands[i].sign == sign) {
            return commands[i].run;
        }
    }
    return NULL;
}
