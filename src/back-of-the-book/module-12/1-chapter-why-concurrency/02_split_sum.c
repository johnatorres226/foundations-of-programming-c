/* Module 12, Chapter 12.1 — Why Concurrency
 * Reference solution for exercises/02_split_sum.c
 * One approach among many — see PRD.md §10.
 */
static int share_start(int count, int workers, int me) {
    return (int) ((long long) count * me / workers);
}

static long part_sum(const int *a, int from, int to) {
    long sum = 0;

    for (int i = from; i < to; i++) {
        sum += a[i];
    }
    return sum;
}

long split_sum(const int *a, int count, int workers) {
    long total = 0;

    for (int w = 0; w < workers; w++) {
        total += part_sum(a, share_start(count, workers, w),
                          share_start(count, workers, w + 1));
    }
    return total;
}
