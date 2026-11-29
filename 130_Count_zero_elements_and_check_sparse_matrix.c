// Program 130: Count zero elements and check sparse matrix
#include <stdio.h>
int main() {
    int a[10][10], r, c, i, j, zeros = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0)
                zeros++;
        }
    printf("Number of zeros = %d\n", zeros);
    if (zeros > (r * c) / 2)
        printf("It is a sparse matrix\n");
    else
        printf("It is not a sparse matrix\n");
    return 0;
}
