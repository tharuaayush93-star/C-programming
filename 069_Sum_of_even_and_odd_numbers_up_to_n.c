// Program 069: Sum of even and odd numbers up to n
#include <stdio.h>
int main() {
    int n, i, even = 0, odd = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0)
            even += i;
        else
            odd += i;
    }
    printf("Sum of even = %d\nSum of odd = %d\n", even, odd);
    return 0;
}
