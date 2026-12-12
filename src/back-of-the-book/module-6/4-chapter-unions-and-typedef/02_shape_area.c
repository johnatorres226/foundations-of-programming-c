/* Module 6, Chapter 6.4 — Unions and `typedef`
 * Reference solution for exercises/02_shape_area.c
 * One approach among many — see PRD.md §10.
 */
enum shape_kind { CIRCLE, RECTANGLE };

struct shape {
    enum shape_kind kind;
    union {
        double radius;
        struct {
            double width;
            double height;
        } sides;
    } size;
};

double shape_area(const struct shape *s) {
    switch (s->kind) {
    case CIRCLE:
        return 3.0 * s->size.radius * s->size.radius;
    case RECTANGLE:
        return s->size.sides.width * s->size.sides.height;
    }
    return 0;
}
