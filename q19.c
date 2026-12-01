#include <stdio.h>

int main() {
    float cp, sp, pct;
    printf("Enter Cost Price and Selling Price: ");
    scanf("%f %f", &cp, &sp);

    if (sp > cp) {
        pct = ((sp - cp) / cp) * 100;
        printf("Profit = %.2f%%\n", pct);
    } else if (cp > sp) {
        pct = ((cp - sp) / cp) * 100;
        printf("Loss = %.2f%%\n", pct);
    } else {
        printf("No Profit, No Loss\n");
    }

    return 0;
}