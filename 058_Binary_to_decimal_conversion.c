// Program 058: Binary to decimal conversion
#include <stdio.h>
int main() {
    long binary;
    int decimal = 0, base = 1, rem;
    printf("Enter a binary number: ");
    scanf("%ld", &binary);
    while (binary > 0) {
        rem = binary % 10;
        decimal += rem * base;
        base *= 2;
        binary /= 10;
    }
    printf("Decimal = %d\n", decimal);
    return 0;
}
