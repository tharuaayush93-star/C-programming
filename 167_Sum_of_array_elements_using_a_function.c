// Program 167: Sum of array elements using a function
#include <stdio.h>
int arraySum(int a[], int n) {
    int i, sum = 0;
    for (i = 0; i < n; i++)
        sum += a[i];
    return sum;
}
int main() {
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Sum = %d\n", arraySum(a, n));
    return 0;
}
