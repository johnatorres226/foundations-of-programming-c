/* Module 8 project — Your Own Memory Keeper
 * Reference solution for exercises/01_arena.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>
#include <stdlib.h>

struct arena {
    unsigned char *memory; /* the one block */
    size_t size;           /* how big it is */
    size_t used;           /* how much is handed out */
};

int arena_init(struct arena *a, size_t size) {
    a->memory = malloc(size);
    a->size = a->memory == NULL ? 0 : size;
    a->used = 0;
    return a->memory != NULL;
}

void *arena_take(struct arena *a, size_t size, size_t alignment) {
    size_t over = a->used % alignment;
    size_t start = over == 0 ? a->used : a->used + alignment - over;

    if (start > a->size || size > a->size - start) {
        return NULL;
    }
    a->used = start + size;
    return a->memory + start;
}

/* Every pointer handed out before this is dangling: its space will be given out again.
 */
void arena_reset(struct arena *a) {
    a->used = 0;
}

void arena_free(struct arena *a) {
    free(a->memory);
    a->memory = NULL;
    a->size = 0;
    a->used = 0;
}
