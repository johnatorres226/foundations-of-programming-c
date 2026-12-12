/* Module 13, Chapter 13.1 — The Memory Model
 * Reference solution for exercises/02_what_can_b_see.c
 * One approach among many — see PRD.md §10.
 */
int can_see(int swapped, int steps_done, int *printed) {
    int data = 0;
    int ready = 0;

    for (int step = 0; step < steps_done; step++) {
        if ((step == 0) != (swapped != 0)) {
            data = 42;
        } else {
            ready = 1;
        }
    }
    if (!ready) {
        return 0;
    }
    *printed = data;
    return 1;
}
