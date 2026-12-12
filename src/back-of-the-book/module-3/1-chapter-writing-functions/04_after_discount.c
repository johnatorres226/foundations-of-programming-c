/* Module 3, Chapter 3.1 — Writing Your Own Functions
 * Reference solution for exercises/04_after_discount.c
 * One approach among many — see PRD.md §10.
 */
int after_discount(int price, int percent) {
    return price - price * percent / 100;
}
