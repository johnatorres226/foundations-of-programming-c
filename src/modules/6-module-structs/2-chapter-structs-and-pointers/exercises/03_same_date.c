/* Module 6, Chapter 6.2 — Structs and Pointers
 * Exercise: same_date() and is_earlier(), which compare two dates without changing
 * them.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/2-chapter-structs-and-pointers
 */
#include <stdio.h>
#include <stdlib.h>

struct date {
    int year;
    int month;
    int day;
};

int same_date(const struct date *a, const struct date *b) {
    (void) a;
    (void) b;
    fprintf(stderr, "TODO: implement same_date() in exercises/03_same_date.c\n");
    exit(1);
}

int is_earlier(const struct date *a, const struct date *b) {
    (void) a;
    (void) b;
    fprintf(stderr, "TODO: implement is_earlier() in exercises/03_same_date.c\n");
    exit(1);
}
