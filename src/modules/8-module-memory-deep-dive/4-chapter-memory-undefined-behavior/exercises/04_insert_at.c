/* Module 8, Chapter 8.4 — Undefined Behavior Around Memory
 * Exercise: insert_at(), which puts a value into the middle of an array without leaving
 * it.
 *
 * Check your work with:
 *   make check-mine
 * CHAPTER=8-module-memory-deep-dive/4-chapter-memory-undefined-behavior
 */
#include <stdio.h>
#include <stdlib.h>

int insert_at(int *a, int *count, int room, int index, int value) {
    (void) a;
    (void) count;
    (void) room;
    (void) index;
    (void) value;
    fprintf(stderr, "TODO: implement insert_at() in exercises/04_insert_at.c\n");
    exit(1);
}
