/* Module 14, Chapter 14.2 — Function Pointers
 * Reference solution for exercises/04_commands.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

static void add(int *total, int n) {
    *total += n;
    printf("%d\n", *total);
}

static void sub(int *total, int n) {
    *total -= n;
    printf("%d\n", *total);
}

static void mul(int *total, int n) {
    *total *= n;
    printf("%d\n", *total);
}

static void help(int *total, int n);

struct command {
    const char *name;
    void (*run)(int *total, int n);
};

static const struct command commands[] = {
    {"add", add},
    {"sub", sub},
    {"mul", mul},
    {"help", help},
};
static const int command_count = sizeof(commands) / sizeof(commands[0]);

static void help(int *total, int n) {
    (void) total;
    (void) n;
    for (int i = 0; i < command_count; i++) {
        printf("%s\n", commands[i].name);
    }
}

int main(void) {
    char word[20] = "";
    int number = 0;
    int total = 0;

    while (scanf("%19s %d", word, &number) == 2) {
        int found = 0;

        for (int i = 0; i < command_count; i++) {
            if (strcmp(commands[i].name, word) == 0) {
                commands[i].run(&total, number);
                found = 1;
            }
        }
        if (!found) {
            printf("unknown: %s\n", word);
        }
    }
    return 0;
}
