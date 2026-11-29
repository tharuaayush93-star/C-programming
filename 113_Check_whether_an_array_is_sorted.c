// Program 113: Check whether an array is sorted
#include <stdio.h>
int main() {
    int a[50], n, i, sorted = 1;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            sorted = 0;
            break;
        }
    }
    if (sorted)
        printf("Array is sorted in ascending order\n");
    else
        printf("Array is not sorted\n");
    return 0;
}
