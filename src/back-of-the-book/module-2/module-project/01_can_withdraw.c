/* Module 2 project — A Cash Machine
 * Reference solution for exercises/01_can_withdraw.c
 * One approach among many — see PRD.md §10.
 */
int can_withdraw(int balance, int amount) {
    return amount > 0 && amount <= balance;
}
