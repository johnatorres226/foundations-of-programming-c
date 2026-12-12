/* Module 8, Chapter 8.2 — Alignment and Padding
 * Reference solution for exercises/04_predict_size.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

static size_t round_up(size_t position, size_t alignment) {
    size_t over = position % alignment;

    if (over == 0) {
        return position;
    }
    return position + alignment - over;
}

size_t predict_size(const size_t fields[], int count) {
    size_t position = 0;
    size_t biggest = 1;

    for (int i = 0; i < count; i++) {
        position = round_up(position, fields[i]) + fields[i];
        if (fields[i] > biggest) {
            biggest = fields[i];
        }
    }
    return round_up(position, biggest);
}
