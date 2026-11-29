// Program 160: Power of a number using recursion
#include <stdio.h>
long power(int base, int exp) {
    if (exp == 0)
        return 1;
    return base * power(base, exp - 1);
}
int main() {
    int b, e;
    printf("Enter base and exponent: ");
    scanf("%d %d", &b, &e);
    printf("%d ^ %d = %ld\n", b, e, power(b, e));
    return 0;
}
