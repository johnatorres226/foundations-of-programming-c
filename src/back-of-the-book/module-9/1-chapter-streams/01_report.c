/* Module 9, Chapter 9.1 — Streams
 * Reference solution for exercises/01_report.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int report(FILE *out, FILE *err, int a, int b) {
    if (b == 0) {
        fprintf(err, "cannot divide by 0\n");
        return 0;
    }
    fprintf(out, "%d / %d = %d\n", a, b, a / b);
    return 1;
}
