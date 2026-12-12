/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Reference solution for exercises/04_stale_tag.c
 * One approach among many — see PRD.md §10.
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
    s->kind = TEXT;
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
