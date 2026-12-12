/* Module 7, Chapter 7.2 — `malloc`, `calloc`, `realloc`, `free`
 * Reference solution for exercises/05_read_them_all.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *numbers = NULL;
    int count = 0;
    int room = 0;
    int value = 0;

    while (scanf("%d", &value) == 1) {
        if (count == room) {
            int new_room = room == 0 ? 4 : room * 2;
            int *bigger = realloc(numbers, (size_t) new_room * sizeof(*numbers));

            if (bigger == NULL) {
                free(numbers);
                return 1;
            }
            numbers = bigger;
            room = new_room;
        }
        numbers[count] = value;
        count++;
    }
    for (int i = count - 1; i >= 0; i--) {
        printf("%d\n", numbers[i]);
    }
    free(numbers);
    return 0;
}
