/* Module 14 project — A Computer Made of C
 * Tests decode() and encode(), which unpack and pack one 16-bit instruction.
 */
#include <assert.h>
#include <stdint.h>

struct instruction {
    int what;  /* 0 to 15 */
    int a;     /* 0 to 3 */
    int b;     /* 0 to 3 */
    int value; /* 0 to 255 */
};

struct instruction decode(uint16_t word);
uint16_t encode(struct instruction in);

int main(void) {
    struct instruction in = decode(0x1405);

    assert(in.what == 1 && in.a == 1 && in.b == 0 && in.value == 5);
    in = decode(0xFFFF);
    assert(in.what == 15 && in.a == 3 && in.b == 3 && in.value == 255);
    in = decode(0x3600);
    assert(in.what == 3 && in.a == 1 && in.b == 2 && in.value == 0);

    struct instruction set = {1, 1, 0, 5};
    assert(encode(set) == 0x1405);
    for (int word = 0; word <= 0xFFFF; word++) {
        assert(encode(decode((uint16_t) word)) == word);
    }
    return 0;
}
