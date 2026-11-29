// Program 114: Position of maximum and minimum element
#include <stdio.h>
int main() {
    int a[50], n, i, maxPos = 0, minPos = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 1; i < n; i++) {
        if (a[i] > a[maxPos]) maxPos = i;
        if (a[i] < a[minPos]) minPos = i;
    }
    printf("Max %d at position %d\n", a[maxPos], maxPos + 1);
    printf("Min %d at position %d\n", a[minPos], minPos + 1);
    return 0;
}
