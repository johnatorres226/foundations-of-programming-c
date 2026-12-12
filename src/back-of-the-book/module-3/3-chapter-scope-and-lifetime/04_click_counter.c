/* Module 3, Chapter 3.3 — Scope and Lifetime
 * Reference solution for exercises/04_click_counter.c
 * One approach among many — see PRD.md §10.
 */
static int count = 0;

void click(void) {
    count++;
}

int clicks(void) {
    return count;
}

void reset_clicks(void) {
    count = 0;
}
