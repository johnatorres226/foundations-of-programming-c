/* Module 10, Chapter 10.4 — Compiling and Linking Many Files
 * Reference solution for exercises/04_hidden_volume/
 * One approach among many — see PRD.md §10.
 */
#include "volume.h"

static int volume = 5;

int get_volume(void) {
    return volume;
}

void set_volume(int value) {
    if (value < 0) {
        value = 0;
    } else if (value > 10) {
        value = 10;
    }
    volume = value;
}
