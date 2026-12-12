/* Module 12 project — Many Hands
 * Tests count_words(), which counts the words in a file, or returns -1.
 */
#include <assert.h>
#include <stdio.h>

long count_words(const char *path);

static long words_in(const char *text) {
    const char *path = "build/count_words_test.txt";
    FILE *f = fopen(path, "w");

    assert(f != NULL);
    fputs(text, f);
    fclose(f);
    long count = count_words(path);
    remove(path);
    return count;
}

int main(void) {
    assert(words_in("one two  three\n") == 3);
    assert(words_in("") == 0);
    assert(words_in(" \n\t ") == 0);
    assert(words_in("end") == 1);
    assert(words_in("\na\nb\n") == 2);
    assert(count_words("build/no/such/file.txt") == -1);
    return 0;
}
