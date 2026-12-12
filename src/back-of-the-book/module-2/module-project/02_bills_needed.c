/* Module 2 project — A Cash Machine
 * Reference solution for exercises/02_bills_needed.c
 * One approach among many — see PRD.md §10.
 */
int bills_needed(int amount) {
    int count = 0;

    while (amount > 0) {
        if (amount >= 50) {
            amount -= 50;
        } else if (amount >= 20) {
            amount -= 20;
        } else if (amount >= 10) {
            amount -= 10;
        } else if (amount >= 5) {
            amount -= 5;
        } else {
            amount -= 1;
        }
        count++;
    }
    return count;
}
