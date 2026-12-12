/* Module 7, Chapter 7.1 — Why Dynamic Memory
 * Reference solution for exercises/01_bytes_for.c
 * One approach among many — see PRD.md §10.
 */
#include <stddef.h>

size_t bytes_for(int count) {
    if (count < 0) {
        return 0;
    }
    return (size_t) count * sizeof(double);
}
