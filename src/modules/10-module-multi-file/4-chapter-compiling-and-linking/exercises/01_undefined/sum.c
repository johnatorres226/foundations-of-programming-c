/* Module 10, Chapter 10.4 — Compiling and Linking Many Files
 * Exercise: fix a project with an undefined symbol. It should print "Total: 42,
 * average: 14".
 *
 * Check your work with:
 *   make check-mine CHAPTER=10-module-multi-file/4-chapter-compiling-and-linking
 */
static int add(int a, int b) {
    return a + b;
}

static int sum(const int *numbers, int count) {
    int total = 0;

    for (int i = 0; i < count; i++) {
        total = add(total, numbers[i]);
    }
    return total;
}

int average(const int *numbers, int count) {
    return sum(numbers, count) / count;
}
