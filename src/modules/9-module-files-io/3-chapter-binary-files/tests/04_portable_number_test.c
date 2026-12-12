/* Module 9, Chapter 9.3 — Binary Files
 * Tests write_u32() and read_u32(), which save a number the same way on every computer.
 */
#include <assert.h>
#include <stdint.h>
#include <stdio.h>

void write_u32(FILE *f, uint32_t value);
int read_u32(FILE *f, uint32_t *value);

int main(void) {
    uint32_t value = 7;
    FILE *f = tmpfile();

    assert(f != NULL);
    write_u32(f, 0x12345678);
    write_u32(f, 4294967295U);
    fputc(1, f);
    rewind(f);
    assert(fgetc(f) == 0x78);
    assert(fgetc(f) == 0x56);
    assert(fgetc(f) == 0x34);
    assert(fgetc(f) == 0x12);
    rewind(f);
    assert(read_u32(f, &value) == 1 && value == 0x12345678);
    assert(read_u32(f, &value) == 1 && value == 4294967295U);
    assert(read_u32(f, &value) == 0);
    assert(value == 4294967295U);
    fclose(f);
    return 0;
}
