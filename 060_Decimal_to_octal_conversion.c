// Program 060: Decimal to octal conversion
#include <stdio.h>
int main() {
    int n, i = 0, oct[32];
    printf("Enter a decimal number: ");
    scanf("%d", &n);
    if (n == 0) {
        printf("Octal = 0\n");
        return 0;
    }
    while (n > 0) {
        oct[i++] = n % 8;
        n /= 8;
    }
    printf("Octal = ");
    for (i = i - 1; i >= 0; i--)
        printf("%d", oct[i]);
    printf("\n");
    return 0;
}
