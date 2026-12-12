/* Module 6, Chapter 6.3 — Enums
 * Reference solution for exercises/02_next_light.c
 * One approach among many — see PRD.md §10.
 */
enum light { RED, YELLOW, GREEN };

enum light next_light(enum light now) {
    switch (now) {
    case RED:
        return GREEN;
    case GREEN:
        return YELLOW;
    case YELLOW:
        return RED;
    }
    return RED;
}
