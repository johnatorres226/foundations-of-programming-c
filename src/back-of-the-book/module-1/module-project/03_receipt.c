/* Module 1 project — A Shop Receipt
 * Reference solution for exercises/03_receipt.c
 * One approach among many — see PRD.md §10.
 */
#include <stdio.h>
#include <string.h>

#define TAX_RATE 0.10

double line_total(int count, double price) {
    return count * price;
}

double tax_on(double amount) {
    return amount * TAX_RATE;
}

int main(void) {
    char name[50] = "";
    int count = 0;
    double price = 0;

    printf("Item: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    printf("How many: ");
    scanf("%d", &count);
    printf("Price: ");
    scanf("%lf", &price);

    double subtotal = line_total(count, price);
    double tax = tax_on(subtotal);

    printf("\n%-15s%3d x %6.2f\n", name, count, price);
    printf("%-15s%10.2f\n", "Subtotal", subtotal);
    printf("%-15s%10.2f\n", "Tax (10%)", tax);
    printf("%-15s%10.2f\n", "Total", subtotal + tax);
    return 0;
}
