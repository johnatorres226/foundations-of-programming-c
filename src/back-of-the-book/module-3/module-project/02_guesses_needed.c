/* Module 3 project — Guess the Number
 * Reference solution for exercises/02_guesses_needed.c
 * One approach among many — see PRD.md §10.
 */
int guesses_needed(int low, int high, int secret) {
    int middle = (low + high) / 2;

    if (middle == secret) {
        return 1;
    }
    if (middle < secret) {
        return 1 + guesses_needed(middle + 1, high, secret);
    }
    return 1 + guesses_needed(low, middle - 1, secret);
}
