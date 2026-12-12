/* Module 9, Chapter 9.3 — Binary Files
 * Tests save_numbers(), which writes an array of ints to a stream as raw bytes.
 */
#include <assert.h>
#include <stdio.h>

int save_numbers(FILE *f, const int *numbers, int count);

int main(void) {
    int numbers[] = {1, -2, 2000000000};
    int back[3] = {0};
    FILE *f = tmpfile();

    assert(f != NULL);
    assert(save_numbers(f, numbers, 3) == 1);
    assert(ftell(f) == (long) (3 * sizeof(int)));
    rewind(f);
    assert(fread(back, sizeof(int), 3, f) == 3);
    assert(back[0] == 1 && back[1] == -2 && back[2] == 2000000000);
    fclose(f);
    return 0;
}
