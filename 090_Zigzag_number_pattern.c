// Program 090: Zigzag number pattern
#include <stdio.h>
int main() {
    int rows = 3, cols, i, j;
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= cols; j++) {
            if ((i == 1 && j % 4 == 0) || (i == 2 && j % 2 == 1) || (i == 3 && j % 4 == 2))
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
