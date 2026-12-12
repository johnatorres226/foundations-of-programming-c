/* Module 12, Chapter 12.1 — Why Concurrency
 * Reference solution for exercises/03_best_time.c
 * One approach among many — see PRD.md §10.
 */
double best_time(double splits, double alone, int threads) {
    return splits / threads + alone;
}

int worth_it(double splits, double alone, int threads, double start_cost) {
    return best_time(splits, alone, threads) + threads * start_cost < splits + alone;
}
