// Program 077: Pascal's triangle
#include <stdio.h>
int main() {
    int n, i, j, coef, space;
    printf("Enter rows: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (space = 1; space <= n - i; space++)
            printf("  ");
        coef = 1;
        for (j = 0; j <= i; j++) {
            printf("%4d", coef);
            coef = coef * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}
