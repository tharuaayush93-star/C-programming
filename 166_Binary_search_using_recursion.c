// Program 166: Binary search using recursion
#include <stdio.h>
int binarySearch(int a[], int low, int high, int key) {
    int mid;
    if (low > high)
        return -1;
    mid = (low + high) / 2;
    if (a[mid] == key)
        return mid;
    else if (key < a[mid])
        return binarySearch(a, low, mid - 1, key);
    else
        return binarySearch(a, mid + 1, high, key);
}
int main() {
    int a[50], n, i, key, pos;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter sorted elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter key: ");
    scanf("%d", &key);
    pos = binarySearch(a, 0, n - 1, key);
    if (pos == -1)
        printf("Not found\n");
    else
        printf("Found at position %d\n", pos + 1);
    return 0;
}
