// Program 120: Sum of diagonal elements
#include <stdio.h>
int main() {
    int a[10][10], n, i, j, main_d = 0, sec_d = 0;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++) {
        main_d += a[i][i];
        sec_d += a[i][n - 1 - i];
    }
    printf("Main diagonal sum = %d\nSecondary diagonal sum = %d\n", main_d, sec_d);
    return 0;
}
