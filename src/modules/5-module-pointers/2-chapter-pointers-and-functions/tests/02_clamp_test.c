/* Module 5, Chapter 5.2 — Pointers and Functions
 * Tests clamp(), which pulls a variable back inside a range.
 */
#include <assert.h>

int clamp(int *value, int low, int high);

int main(void) {
    int volume = 150;

    assert(clamp(&volume, 0, 100) == 1);
    assert(volume == 100);
    assert(clamp(&volume, 0, 100) == 0);
    assert(volume == 100);
    volume = -5;
    assert(clamp(&volume, 0, 100) == 1);
    assert(volume == 0);
    return 0;
}
