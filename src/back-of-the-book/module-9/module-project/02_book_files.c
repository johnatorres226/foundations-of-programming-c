/* Module 9 project — A Phone Book That Remembers
 * Reference solution for exercises/02_book_files.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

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

int load_book(const char *path, struct entry *book, int room) {
    FILE *f = fopen(path, "r");

    if (f == NULL) {
        return -1;
    }
    int count = read_entries(f, book, room);
    fclose(f);
    return count;
}

int save_book(const char *path, const struct entry *book, int count) {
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
