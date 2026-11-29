// Program 172: Sum of array elements using pointers
#include <stdio.h>
int main() {
    int a[50], n, i, sum = 0;
    int *p = a;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    for (i = 0; i < n; i++)
        sum += *(p + i);
    printf("Sum = %d\n", sum);
    return 0;
}
