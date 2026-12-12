/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Reference solution for exercises/01_midpoint.c
 * One approach among many — see PRD.md §10.
 */
typedef struct {
    double x;
    double y;
} Point;

Point midpoint(Point a, Point b) {
    Point middle = {(a.x + b.x) / 2, (a.y + b.y) / 2};

    return middle;
}
