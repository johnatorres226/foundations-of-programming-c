/* Module 6, Chapter 6.2 — Structs and Pointers
 * Exercise: birthday(), which makes a person one year older.
 *
 * Check your work with:
 *   make check-mine CHAPTER=6-module-structs/2-chapter-structs-and-pointers
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

struct person {
    char name[20];
    int age;
};

void birthday(struct person *p) {
    (void) p;
    fprintf(stderr, "TODO: implement birthday() in exercises/01_birthday.c\n");
    exit(1);
}
