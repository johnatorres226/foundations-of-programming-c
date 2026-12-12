/* Module 14, Chapter 14.1 — Bit Manipulation
 * Tests to_binary(), which writes the last eight bits of a number as text.
 */
#include <assert.h>
#include <string.h>

void to_binary(unsigned int x, char *out);

int main(void) {
    char text[9] = "xxxxxxxx";

    to_binary(13, text);
    assert(strcmp(text, "00001101") == 0);
    to_binary(0, text);
    assert(strcmp(text, "00000000") == 0);
    to_binary(255, text);
    assert(strcmp(text, "11111111") == 0);
    to_binary(256 + 128, text);
    assert(strcmp(text, "10000000") == 0);
    return 0;
}
