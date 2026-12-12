/* Module 3 project — Guess the Number
 * Reference solution for exercises/03_guess_game.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int is_valid_guess(int guess);
int compare_guess(int guess, int secret);
void print_hint(int result);
int play(int secret);

int main(void) {
    printf("Guess my number, 1 to 100.\n");
    printf("You got it in %d tries!\n", play(64));
    return 0;
}

int play(int secret) {
    int tries = 0;
    int guess = 0;

    while (guess != secret) {
        if (scanf("%d", &guess) != 1) {
            return tries;
        }
        if (!is_valid_guess(guess)) {
            printf("Pick a number from 1 to 100.\n");
            continue;
        }
        tries++;
        print_hint(compare_guess(guess, secret));
    }
    return tries;
}

void print_hint(int result) {
    if (result < 0) {
        printf("Too low.\n");
    } else if (result > 0) {
        printf("Too high.\n");
    }
}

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
