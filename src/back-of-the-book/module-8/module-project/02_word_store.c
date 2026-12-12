/* Module 8 project — Your Own Memory Keeper
 * Reference solution for exercises/02_word_store.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ARENA_SIZE 64

struct arena {
    unsigned char *memory;
    size_t size;
    size_t used;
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

int main(void) {
    struct arena store;
    char *words[ARENA_SIZE];
    char word[20] = "";
    int count = 0;

    if (!arena_init(&store, ARENA_SIZE)) {
        return 1;
    }
    while (count < ARENA_SIZE && scanf("%19s", word) == 1) {
        char *spot = arena_take(&store, strlen(word) + 1, 1);

        if (spot == NULL) {
            printf("full at \"%s\"\n", word);
            break;
        }
        strcpy(spot, word);
        words[count] = spot;
        count++;
    }
    printf("kept %d words in %zu bytes\n", count, store.used);
    for (int i = 0; i < count; i++) {
        printf("%s\n", words[i]);
    }
    free(store.memory);
    return 0;
}
