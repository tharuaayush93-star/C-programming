// Program 066: Check whether a number is in the Fibonacci series
#include <stdio.h>
int main() {
    int n, a = 0, b = 1, c;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (b < n) {
        c = a + b;
        a = b;
        b = c;
    }
    if (n == 0 || b == n)
        printf("%d is a Fibonacci number\n", n);
    else
        printf("%d is not a Fibonacci number\n", n);
    return 0;
}
