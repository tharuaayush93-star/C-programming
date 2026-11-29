// Program 010: Fahrenheit to Celsius
#include <stdio.h>
int main() {
    float c, f;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("%.2f F = %.2f C\n", f, c);
    return 0;
}
