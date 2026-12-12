/* Module 8 project — Your Own Memory Keeper
 * Exercise: an arena: arena_init(), arena_take(), arena_reset(), and arena_free().
 *
 * Check your work with:
 *   make check-mine CHAPTER=8-module-memory-deep-dive/module-project
 */
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

struct arena {
    unsigned char *memory; /* the one block */
    size_t size;           /* how big it is */
    size_t used;           /* how much is handed out */
};

int arena_init(struct arena *a, size_t size) {
    (void) a;
    (void) size;
    fprintf(stderr, "TODO: implement arena_init() in exercises/01_arena.c\n");
    exit(1);
}

void *arena_take(struct arena *a, size_t size, size_t alignment) {
    (void) a;
    (void) size;
    (void) alignment;
    fprintf(stderr, "TODO: implement arena_take() in exercises/01_arena.c\n");
    exit(1);
}

void arena_reset(struct arena *a) {
    (void) a;
    fprintf(stderr, "TODO: implement arena_reset() in exercises/01_arena.c\n");
    exit(1);
}

void arena_free(struct arena *a) {
    (void) a;
    fprintf(stderr, "TODO: implement arena_free() in exercises/01_arena.c\n");
    exit(1);
}
