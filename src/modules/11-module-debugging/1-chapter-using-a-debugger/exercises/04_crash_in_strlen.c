/* Module 11, Chapter 11.1 — Using a Debugger Properly
 * Exercise: fix a crash by finding out who passed the NULL. An unknown name should
 * print as "unknown".
 *
 * Check your work with:
 *   make check-mine CHAPTER=11-module-debugging/1-chapter-using-a-debugger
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

    pad(name, 10);
    printf("%d\n", score);
}

int main(void) {
    print_row(1, 70);
    print_row(2, 85);
    print_row(3, 90);
    return 0;
}
