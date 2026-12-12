/* Module 2 project — A Cash Machine
 * Reference solution for exercises/03_cash_machine.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>

int can_withdraw(int balance, int amount) {
    return amount > 0 && amount <= balance;
}

int read_amount(void) {
    int amount = 0;

    printf("Amount: ");
    scanf("%d", &amount);
    return amount;
}

int main(void) {
    int balance = 100;
    int running = 1;

    printf("1 balance, 2 deposit, 3 withdraw, 4 quit\n");
    while (running) {
        int choice = 4;
        int amount = 0;

        printf("> ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            printf("Balance: %d\n", balance);
            break;
        case 2:
            amount = read_amount();
            if (amount > 0) {
                balance += amount;
            }
            printf("Balance: %d\n", balance);
            break;
        case 3:
            amount = read_amount();
            if (can_withdraw(balance, amount)) {
                balance -= amount;
                printf("Balance: %d\n", balance);
            } else {
                printf("You do not have enough.\n");
            }
            break;
        case 4:
            running = 0;
            break;
        default:
            printf("Pick 1 to 4.\n");
            break;
        }
    }
    printf("Bye!\n");
    return 0;
}
