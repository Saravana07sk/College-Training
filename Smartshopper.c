#include <stdio.h>

int main() {
    int cost1, qty1, cost2, qty2, cost3, qty3;
    int budget;
    double totalBeforeTax, totalAfterTax;

    
    scanf("%d %d", &cost1, &qty1);
    scanf("%d %d", &cost2, &qty2);
    scanf("%d %d", &cost3, &qty3);
    scanf("%d", &budget);


    totalBeforeTax = (cost1 * qty1) + (cost2 * qty2) + (cost3 * qty3);

    
    totalAfterTax = totalBeforeTax * 1.10;
    
    printf("Total (Before Tax): %.2f\n", totalBeforeTax);
    printf("Total (After Tax): %.2f\n", totalAfterTax);

    if (totalAfterTax <= budget) {
        printf("Within Budget");
    } else {
        printf("Over Budget");
    }

    return 0;
}
