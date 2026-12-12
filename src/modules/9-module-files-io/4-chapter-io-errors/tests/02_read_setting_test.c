/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Tests read_setting(), which reads a number from a file, or uses a default value.
 */
#include <assert.h>
#include <stdio.h>

int read_setting(const char *path, int fallback);

static void put(const char *path, const char *text) {
    FILE *f = fopen(path, "w");

    assert(f != NULL);
    fputs(text, f);
    fclose(f);
}

int main(void) {
    const char *path = "build/read_setting_test.txt";

    put(path, "80\n");
    assert(read_setting(path, 50) == 80);
    put(path, "loud\n");
    assert(read_setting(path, 50) == 50);
    put(path, "");
    assert(read_setting(path, 50) == 50);
    remove(path);
    assert(read_setting(path, 50) == 50);
    for (int i = 0; i < 2000; i++) {
        put(path, "loud");
        assert(read_setting(path, i) == i);
    }
    remove(path);
    return 0;
}
