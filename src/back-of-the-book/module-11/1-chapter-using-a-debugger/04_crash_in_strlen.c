/* Module 11, Chapter 11.1 — Using a Debugger Properly
 * Reference solution for exercises/04_crash_in_strlen.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

static const char *name_of(int id) {
    switch (id) {
    case 1:
        return "Ann";
    case 3:
        return "Cy";
    default:
        return NULL;
    }
}

static void pad(const char *text, int width) {
    int length = (int) strlen(text);

    printf("%s", text);
    for (int i = length; i < width; i++) {
        printf(" ");
    }
}

static void print_row(int id, int score) {
    const char *name = name_of(id);

    if (name == NULL) {
        name = "unknown";
    }
    pad(name, 10);
    printf("%d\n", score);
}

int main(void) {
    print_row(1, 70);
    print_row(2, 85);
    print_row(3, 90);
    return 0;
}
