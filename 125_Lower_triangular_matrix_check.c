// Program 125: Lower triangular matrix check
#include <stdio.h>
int main() {
    int a[10][10], n, i, j, lower = 1;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i][j] != 0)
                lower = 0;
    if (lower)
        printf("Lower triangular matrix\n");
    else
        printf("Not a lower triangular matrix\n");
    return 0;
}
