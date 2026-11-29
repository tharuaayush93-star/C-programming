// Program 015: Quotient and remainder
#include <stdio.h>
int main() {
    int dividend, divisor;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &dividend, &divisor);
    printf("Quotient = %d\n", dividend / divisor);
    printf("Remainder = %d\n", dividend % divisor);
    return 0;
}
