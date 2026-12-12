/* Module 9, Chapter 9.2 — Reading and Writing Text Files
 * Tests sum_file(), which opens a file by name and adds up the numbers in it.
 */
#include <assert.h>
#include <stdio.h>

int sum_file(const char *path, long *sum);

int main(void) {
    const char *path = "build/sum_file_test.txt";
    long sum = -1;
    FILE *f = fopen(path, "w");

    assert(f != NULL);
    fputs("10\n20 30\n-5\n", f);
    fclose(f);

    assert(sum_file(path, &sum) == 1);
    assert(sum == 55);
    remove(path);
    assert(sum_file(path, &sum) == 0);
    assert(sum == 55);
    return 0;
}
