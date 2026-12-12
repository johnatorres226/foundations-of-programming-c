#include "temperature.h"

struct reading warmest(const struct reading *list, int count) {
    struct reading best = list[0];

    for (int i = 1; i < count; i++) {
        if (list[i].degrees > best.degrees) {
            best = list[i];
        }
    }
    return best;
}

double average(const struct reading *list, int count) {
    double sum = 0.0;

    for (int i = 0; i < count; i++) {
        sum += list[i].degrees;
    }
    return sum / count;
}
