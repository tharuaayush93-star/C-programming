// Program 124: Upper triangular matrix check
#include <stdio.h>
int main() {
    int a[10][10], n, i, j, upper = 1;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (i = 1; i < n; i++)
        for (j = 0; j < i; j++)
            if (a[i][j] != 0)
                upper = 0;
    if (upper)
        printf("Upper triangular matrix\n");
    else
        printf("Not an upper triangular matrix\n");
    return 0;
}
