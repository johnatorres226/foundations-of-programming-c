/* Module 6, Chapter 6.1 — Structs
 * Reference solution for exercises/01_rectangle.c
 * One approach among many — see PRD.md §10.
 */
struct rect {
    int width;
    int height;
};

int area(struct rect r) {
    return r.width * r.height;
}

int is_square(struct rect r) {
    return r.width == r.height;
}
