/* Module 1 project — A Shop Receipt
 * Reference solution for exercises/02_add_tax.c
 * One approach among many — see PRD.md §10.
 */
#define TAX_RATE 0.10

double tax_on(double amount) {
    return amount * TAX_RATE;
}
