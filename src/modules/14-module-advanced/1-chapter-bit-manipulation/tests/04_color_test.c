/* Module 14, Chapter 14.1 — Bit Manipulation
 * Tests pack_color() and green_of(), which keep three numbers in one.
 */
#include <assert.h>

unsigned int pack_color(unsigned int r, unsigned int g, unsigned int b);
unsigned int red_of(unsigned int color);
unsigned int green_of(unsigned int color);
unsigned int blue_of(unsigned int color);

int main(void) {
    unsigned int orange = pack_color(0xFF, 0xA5, 0x00);

    assert(orange == 0xFFA500);
    assert(red_of(orange) == 255);
    assert(green_of(orange) == 165);
    assert(blue_of(orange) == 0);
    assert(pack_color(0, 0, 0) == 0);
    assert(pack_color(1, 2, 3) == 66051);
    assert(blue_of(66051) == 3);
    return 0;
}
