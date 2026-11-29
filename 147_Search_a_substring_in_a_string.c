// Program 147: Search a substring in a string
#include <stdio.h>
#include <string.h>
int main() {
    char str[200], sub[50];
    int i, j, n, m, found = 0;
    printf("Enter main string: ");
    scanf("%s", str);
    printf("Enter substring: ");
    scanf("%s", sub);
    n = strlen(str);
    m = strlen(sub);
    for (i = 0; i <= n - m; i++) {
        for (j = 0; j < m; j++)
            if (str[i + j] != sub[j])
                break;
        if (j == m) {
            printf("Substring found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Substring not found\n");
    return 0;
}
