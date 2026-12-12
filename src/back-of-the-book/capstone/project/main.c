#include "commands.h"
#include "storage.h"

#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    struct deck d;
    char line[1000] = "";

    if (argc != 2) {
        fprintf(stderr, "usage: cards FILE\n");
        return 1;
    }

    deck_init(&d);
    int loaded = deck_load(&d, argv[1]);
    if (loaded < 0) {
        printf("Starting a new deck.\n");
    } else {
        printf("Loaded %d cards.\n", loaded);
    }

    while (fgets(line, sizeof(line), stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        if (!run_command(&d, argv[1], line)) {
            break;
        }
    }
    deck_free(&d);
    return 0;
}
