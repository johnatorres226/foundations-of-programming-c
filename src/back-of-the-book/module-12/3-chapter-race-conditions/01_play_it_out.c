/* Module 12, Chapter 12.3 — Race Conditions
 * Reference solution for exercises/01_play_it_out.c
 * One approach among many — see PRD.md §10.
 */
int play(const char *order) {
    int count = 0;
    int step[2] = {0, 0};
    int hand[2] = {0, 0};

    for (int i = 0; order[i] != '\0'; i++) {
        int who = order[i] - 'A';

        if (step[who] == 0) {
            hand[who] = count;
        } else if (step[who] == 1) {
            hand[who]++;
        } else if (step[who] == 2) {
            count = hand[who];
        }
        step[who]++;
    }
    return count;
}
