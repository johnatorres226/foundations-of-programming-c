/* Module 10, Chapter 10.2 — Header Files
 * Reference solution for exercises/01_write_the_header/
 * One approach among many — see PRD.md §10.
 */
#ifndef TEMPERATURE_H
#define TEMPERATURE_H

struct reading {
    int hour;
    double degrees;
};

struct reading warmest(const struct reading *list, int count);
double average(const struct reading *list, int count);

#endif
