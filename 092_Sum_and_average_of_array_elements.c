// Program 092: Sum and average of array elements
#include <stdio.h>
int main() {
    int a[50], n, i, sum = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum = %d\nAverage = %.2f\n", sum, (float)sum / n);
    return 0;
}
