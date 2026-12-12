/* Module 9 project — A Phone Book That Remembers
 * Reference solution for exercises/03_phone_book.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

#define ROOM 100

struct entry {
    char name[20];
    char number[20];
};

static int write_entries(FILE *f, const struct entry *book, int count) {
    for (int i = 0; i < count; i++) {
        if (fprintf(f, "%s %s\n", book[i].name, book[i].number) < 0) {
            return 0;
        }
    }
    return 1;
}

static int read_entries(FILE *f, struct entry *book, int room) {
    char line[101];
    int count = 0;

    while (count < room && fgets(line, sizeof(line), f) != NULL) {
        if (sscanf(line, "%19s %19s", book[count].name, book[count].number) == 2) {
            count++;
        }
    }
    return count;
}

static int load_book(const char *path, struct entry *book, int room) {
    FILE *f = fopen(path, "r");

    if (f == NULL) {
        return -1;
    }
    int count = read_entries(f, book, room);
    fclose(f);
    return count;
}

static int save_book(const char *path, const struct entry *book, int count) {
    char temp[200];
    snprintf(temp, sizeof(temp), "%s.tmp", path);

    FILE *f = fopen(temp, "w");
    if (f == NULL) {
        return 0;
    }
    int ok = write_entries(f, book, count);
    if (fclose(f) != 0) {
        ok = 0;
    }
    if (ok && rename(temp, path) != 0) {
        ok = 0;
    }
    if (!ok) {
        remove(temp);
    }
    return ok;
}

static struct entry *find(struct entry *book, int count, const char *name) {
    for (int i = 0; i < count; i++) {
        if (strcmp(book[i].name, name) == 0) {
            return &book[i];
        }
    }
    return NULL;
}

static void add(struct entry *book, int *count, const struct entry *new_entry) {
    struct entry *old = find(book, *count, new_entry->name);

    if (old != NULL) {
        *old = *new_entry;
    } else if (*count < ROOM) {
        book[*count] = *new_entry;
        (*count)++;
    }
}

int main(void) {
    struct entry book[ROOM] = {0};
    int count = 0;
    char line[101] = "";

    while (fgets(line, sizeof(line), stdin) != NULL) {
        char word[100] = "";
        struct entry e = {0};

        if (strncmp(line, "quit", 4) == 0) {
            break;
        }
        if (sscanf(line, "add %19s %19s", e.name, e.number) == 2) {
            add(book, &count, &e);
        } else if (sscanf(line, "find %99s", word) == 1) {
            const struct entry *found = find(book, count, word);

            if (found == NULL) {
                printf("Not found.\n");
            } else {
                printf("%s %s\n", found->name, found->number);
            }
        } else if (sscanf(line, "save %99s", word) == 1) {
            if (save_book(word, book, count)) {
                printf("Saved %d entries.\n", count);
            } else {
                printf("Could not save.\n");
            }
        } else if (sscanf(line, "load %99s", word) == 1) {
            int loaded = load_book(word, book, ROOM);

            if (loaded < 0) {
                printf("Could not open %s.\n", word);
            } else {
                count = loaded;
                printf("Loaded %d entries.\n", count);
            }
        }
    }
    return 0;
}
