/* Module 8 project — Your Own Memory Keeper
 * Tests an arena: arena_init(), arena_take(), arena_reset(), and arena_free().
 */
#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

struct arena {
    unsigned char *memory; /* the one block */
    size_t size;           /* how big it is */
    size_t used;           /* how much is handed out */
};

int arena_init(struct arena *a, size_t size);
void *arena_take(struct arena *a, size_t size, size_t alignment);
void arena_reset(struct arena *a);
void arena_free(struct arena *a);

int main(void) {
    struct arena a;

    assert(arena_init(&a, 32) == 1);
    assert(a.used == 0 && a.size == 32);

    char *text = arena_take(&a, 3, 1);
    assert(text == (char *) a.memory);
    strcpy(text, "hi");

    double *d = arena_take(&a, 8, 8);
    assert(d != NULL);
    assert((unsigned char *) d == a.memory + 8);
    *d = 2.5;

    int *n = arena_take(&a, 4, 4);
    assert((unsigned char *) n == a.memory + 16);
    *n = 7;
    assert(strcmp(text, "hi") == 0 && *d == 2.5);
    assert(a.used == 20);

    assert(arena_take(&a, 13, 1) == NULL);
    assert(a.used == 20);
    assert(arena_take(&a, 12, 1) != NULL);
    assert(arena_take(&a, 1, 1) == NULL);

    arena_reset(&a);
    assert(a.used == 0 && a.memory != NULL);
    assert(arena_take(&a, 32, 8) == a.memory);
    assert(arena_take(&a, SIZE_MAX, 1) == NULL);

    arena_free(&a);
    assert(a.memory == NULL && a.size == 0 && a.used == 0);
    return 0;
}
