// Program 105: Insert an element at a given position
#include <stdio.h>
int main() {
    int a[50], n, i, pos, value;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter position and value: ");
    scanf("%d %d", &pos, &value);
    for (i = n; i >= pos; i--)
        a[i] = a[i - 1];
    a[pos - 1] = value;
    n++;
    printf("New array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
