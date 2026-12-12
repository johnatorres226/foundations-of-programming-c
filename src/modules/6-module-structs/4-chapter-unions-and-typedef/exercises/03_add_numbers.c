/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Exercise: add_numbers(), which adds up an array where each value is an int or a
 * double.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/4-chapter-unions-and-typedef
 */
#include <stdio.h>
#include <stdlib.h>

enum number_kind { WHOLE, REAL };

struct number {
    enum number_kind kind;
    union {
        int whole;
        double real;
    } as;
};

double add_numbers(const struct number *list, int count) {
    (void) list;
    (void) count;
    fprintf(stderr, "TODO: implement add_numbers() in exercises/03_add_numbers.c\n");
    exit(1);
}
