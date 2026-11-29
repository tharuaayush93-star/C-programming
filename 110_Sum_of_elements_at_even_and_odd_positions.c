// Program 110: Sum of elements at even and odd positions
#include <stdio.h>
int main() {
    int a[50], n, i, evenSum = 0, oddSum = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (i % 2 == 0)
            evenSum += a[i];
        else
            oddSum += a[i];
    }
    printf("Sum at even index = %d\nSum at odd index = %d\n", evenSum, oddSum);
    return 0;
}
