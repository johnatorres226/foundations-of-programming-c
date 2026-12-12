/* Module 6, Chapter 6.2 — Structs and Pointers
 * Reference solution for exercises/02_transfer.c
 * One approach among many — see PRD.md §10.
 */
struct account {
    int id;
    int balance;
};

int transfer(struct account *from, struct account *to, int amount) {
    if (amount <= 0 || from->balance < amount) {
        return 0;
    }
    from->balance -= amount;
    to->balance += amount;
    return 1;
}
