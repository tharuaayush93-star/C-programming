// Program 034: Profit or loss
#include <stdio.h>
int main() {
    float cp, sp;
    printf("Enter cost price and selling price: ");
    scanf("%f %f", &cp, &sp);
    if (sp > cp)
        printf("Profit of %.2f\n", sp - cp);
    else if (cp > sp)
        printf("Loss of %.2f\n", cp - sp);
    else
        printf("No profit, no loss\n");
    return 0;
}
