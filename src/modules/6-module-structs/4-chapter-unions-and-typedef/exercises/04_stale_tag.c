/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Exercise: fix a program that changes a union and forgets its tag. It should print
 * "80" and then "loud".
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/4-chapter-unions-and-typedef
 */
#include <stdio.h>

enum kind { NUMBER, TEXT };

struct setting {
    enum kind kind;
    union {
        int number;
        char text[16];
    } value;
};

void set_text(struct setting *s, const char *text) {
    snprintf(s->value.text, sizeof(s->value.text), "%s", text);
}

void show(const struct setting *s) {
    if (s->kind == NUMBER) {
        printf("%d\n", s->value.number);
    } else {
        printf("%s\n", s->value.text);
    }
}

int main(void) {
    struct setting volume = {.kind = NUMBER, .value.number = 80};

    show(&volume);
    set_text(&volume, "loud");
    show(&volume);
    return 0;
}
