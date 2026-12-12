/* Module 6, Chapter 6.1 — Structs
 * Reference solution for exercises/02_moved.c
 * One approach among many — see PRD.md §10.
 */
struct point {
    int x;
    int y;
};

struct point moved(struct point p, int dx, int dy) {
    p.x += dx;
    p.y += dy;
    return p;
}
