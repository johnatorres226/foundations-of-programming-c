/* Module 3 project — Guess the Number
 * Reference solution for exercises/01_compare_guess.c
 * One approach among many — see PRD.md §10.
 */
int compare_guess(int guess, int secret) {
    if (guess < secret) {
        return -1;
    }
    if (guess > secret) {
        return 1;
    }
    return 0;
}

int is_valid_guess(int guess) {
    return guess >= 1 && guess <= 100;
}
