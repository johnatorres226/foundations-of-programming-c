/* Module 14 project — A Computer Made of C
 * Tests run(), which carries out a program with a dispatch table.
 */
#include <assert.h>
#include <stdint.h>

#define MAX_OUTPUT 100

struct machine {
    int registers[4];
    int next;               /* the place of the next instruction */
    int output[MAX_OUTPUT]; /* what PRINT has printed */
    int output_count;
};

int run(struct machine *m, const uint16_t *program, int size);

int main(void) {
    /* SET R0 3; SET R1 1; PRINT R0; SUB R0 R1; JUMPNZ R0 2; HALT */
    uint16_t countdown[] = {0x1003, 0x1401, 0x6000, 0x4100, 0x8002, 0x0000};
    struct machine m = {0};
    assert(run(&m, countdown, 6) == 1);
    assert(m.output_count == 3);
    assert(m.output[0] == 3 && m.output[1] == 2 && m.output[2] == 1);
    assert(m.registers[0] == 0 && m.registers[1] == 1);

    /* SET R2 7; COPY R3 R2; MUL R3 R2; ADD R3 R2; PRINT R3; HALT */
    uint16_t sums[] = {0x1807, 0x2E00, 0x5E00, 0x3E00, 0x6C00, 0x0000};
    struct machine s = {0};
    assert(run(&s, sums, 6) == 1);
    assert(s.output_count == 1 && s.output[0] == 56);

    uint16_t unknown[] = {0x9000};
    uint16_t runs_out[] = {0x1001};
    uint16_t jumps_out[] = {0x70FF};
    uint16_t endless[] = {0x7000};
    struct machine e = {0};
    assert(run(&e, unknown, 1) == 0);
    struct machine f = {0};
    assert(run(&f, runs_out, 1) == 0);
    struct machine g = {0};
    assert(run(&g, jumps_out, 1) == 0);
    struct machine h = {0};
    assert(run(&h, endless, 1) == 0);

    /* SET R0 1; PRINT R0; JUMP 1: printing forever must not overflow the output */
    uint16_t chatty[] = {0x1001, 0x6000, 0x7001};
    struct machine c = {0};
    assert(run(&c, chatty, 3) == 0);
    assert(c.output_count <= MAX_OUTPUT);

    /* SET R0 255; MUL R0 R0, five times: too big for an int, so it wraps around */
    uint16_t big[] = {0x10FF, 0x5000, 0x5000, 0x5000, 0x5000, 0x5000, 0x0000};
    struct machine b = {0};
    assert(run(&b, big, 7) == 1);
    return 0;
}
