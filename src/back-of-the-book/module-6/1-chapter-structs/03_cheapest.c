/* Module 6, Chapter 6.1 — Structs
 * Reference solution for exercises/03_cheapest.c
 * One approach among many — see PRD.md §10.
 */
struct item {
    char name[20];
    int cents;
};

int cheapest(const struct item items[], int count) {
    int best = 0;

    if (count == 0) {
        return -1;
    }
    for (int i = 1; i < count; i++) {
        if (items[i].cents < items[best].cents) {
            best = i;
        }
    }
    return best;
}
