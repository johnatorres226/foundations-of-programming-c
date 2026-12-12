/* Module 9, Chapter 9.4 — Handling I/O Errors
 * Tests safe_save(), which never damages the old file if the new one cannot be written.
 */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int safe_save(const char *path, const char *temp_path, const char *text);

static void check(const char *path, const char *expected) {
    char text[100] = "";
    FILE *f = fopen(path, "r");

    assert(f != NULL);
    size_t length = fread(text, 1, sizeof(text) - 1, f);
    text[length] = '\0';
    fclose(f);
    assert(strcmp(text, expected) == 0);
}

int main(void) {
    const char *path = "build/safe_save_test.txt";
    const char *temp = "build/safe_save_test.tmp";

    remove(path);
    assert(safe_save(path, temp, "day one\n") == 1);
    check(path, "day one\n");
    assert(safe_save(path, temp, "day two\n") == 1);
    check(path, "day two\n");
    assert(fopen(temp, "r") == NULL);

    /* A folder that does not exist: the temporary file cannot be made. */
    assert(safe_save(path, "build/no/such/folder.tmp", "lost\n") == 0);
    check(path, "day two\n");

    /* The last step fails, so the temporary file has to be cleaned up. */
    assert(safe_save("build/no/such/folder.txt", temp, "lost\n") == 0);
    assert(fopen(temp, "r") == NULL);
    remove(path);
    return 0;
}
