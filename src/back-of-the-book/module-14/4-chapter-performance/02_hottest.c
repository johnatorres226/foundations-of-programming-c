/* Module 14, Chapter 14.4 — Performance
 * Reference solution for exercises/02_hottest.c
 * One approach among many — see PRD.md §10.
 */
int hottest(const int *samples, int count) {
    int best = 0;

    for (int i = 1; i < count; i++) {
        if (samples[i] > samples[best]) {
            best = i;
        }
    }
    return best;
}

double time_after(double seconds, double percent, double speedup) {
    double part = seconds * percent / 100.0;

    return seconds - part + part / speedup;
}
