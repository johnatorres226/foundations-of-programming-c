int highest(const int *scores, int count) {
    int best = scores[0];

    for (int i = 1; i < count; i++) {
        if (scores[i] > best) {
            best = scores[i];
        }
    }
    return best;
}
