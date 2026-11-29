// Program 112: Second smallest element
#include <stdio.h>
#include <limits.h>
int main() {
    int a[50], n, i, first = INT_MAX, second = INT_MAX;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++) {
        if (a[i] < first) {
            second = first;
            first = a[i];
        } else if (a[i] < second && a[i] != first) {
            second = a[i];
        }
    }
    printf("Second smallest = %d\n", second);
    return 0;
}
