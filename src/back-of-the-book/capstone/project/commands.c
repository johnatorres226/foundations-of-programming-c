#include "commands.h"

#include "storage.h"
#include "study.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Each one gets the rest of the line, after the name. It returns 0 to stop the program.
 */
struct command {
    const char *name;
    int (*run)(struct deck *d, const char *path, char *rest);
    const char *help;
};

static void print_card(const struct deck *d, int number) {
    const struct card *c = &d->cards[number - 1];

    printf("%d %c %s (%d/%d)\n", number, (c->flags & CARD_STARRED) ? '*' : ' ',
           c->front, c->right, c->wrong);
}

static int run_add(struct deck *d, const char *path, char *rest) {
    char *equals = strstr(rest, " = ");

    (void) path;
    if (equals != NULL) {
        *equals = '\0';
    }
    if (equals == NULL || !deck_add(d, rest, equals + 3)) {
        printf("Write it like this: add FRONT = BACK\n");
    } else {
        printf("Card %d added.\n", d->count);
    }
    return 1;
}

static int run_remove(struct deck *d, const char *path, char *rest) {
    int number = atoi(rest);

    (void) path;
    if (deck_remove(d, number)) {
        printf("Card %d removed.\n", number);
    } else {
        printf("No such card.\n");
    }
    return 1;
}

static int run_star(struct deck *d, const char *path, char *rest) {
    int number = atoi(rest);

    (void) path;
    if (number < 1 || number > d->count) {
        printf("No such card.\n");
    } else {
        d->cards[number - 1].flags ^= CARD_STARRED;
    }
    return 1;
}

static int run_list(struct deck *d, const char *path, char *rest) {
    (void) path;
    (void) rest;
    for (int number = 1; number <= d->count; number++) {
        print_card(d, number);
    }
    return 1;
}

static int run_find(struct deck *d, const char *path, char *rest) {
    (void) path;
    for (int n = deck_find(d, rest, 1); n != 0; n = deck_find(d, rest, n + 1)) {
        print_card(d, n);
    }
    return 1;
}

static int run_study(struct deck *d, const char *path, char *rest) {
    (void) path;
    study(d, atoi(rest), stdin, stdout);
    return 1;
}

static int run_save(struct deck *d, const char *path, char *rest) {
    (void) rest;
    if (deck_save(d, path)) {
        printf("Saved %d cards.\n", d->count);
    } else {
        printf("Could not save.\n");
    }
    return 1;
}

static int run_quit(struct deck *d, const char *path, char *rest) {
    (void) d;
    (void) path;
    (void) rest;
    return 0;
}

static int run_help(struct deck *d, const char *path, char *rest);

static const struct command commands[] = {
    {"add", run_add, "add FRONT = BACK, to make a new card"},
    {"remove", run_remove, "remove 2, to take a card out"},
    {"star", run_star, "star 2, to switch its star on or off"},
    {"list", run_list, "show all cards"},
    {"find", run_find, "find WORD, to show the cards with that word"},
    {"study", run_study, "study 5, to be asked 5 cards"},
    {"save", run_save, "write the cards to the file"},
    {"help", run_help, "show this list"},
    {"quit", run_quit, "stop without saving"},
};
static const int command_count = sizeof(commands) / sizeof(commands[0]);

static int run_help(struct deck *d, const char *path, char *rest) {
    (void) d;
    (void) path;
    (void) rest;
    for (int i = 0; i < command_count; i++) {
        printf("%-7s %s\n", commands[i].name, commands[i].help);
    }
    return 1;
}

int run_command(struct deck *d, const char *path, char *line) {
    char *rest = strchr(line, ' ');

    if (line[0] == '\0') {
        return 1;
    }
    if (rest == NULL) {
        rest = line + strlen(line);
    } else {
        *rest = '\0';
        rest++;
    }
    for (int i = 0; i < command_count; i++) {
        if (strcmp(commands[i].name, line) == 0) {
            return commands[i].run(d, path, rest);
        }
    }
    printf("Unknown command. Try help.\n");
    return 1;
}
