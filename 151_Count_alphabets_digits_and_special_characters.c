// Program 151: Count alphabets, digits and special characters
#include <stdio.h>
int main() {
    char str[200];
    int i, alpha = 0, digit = 0, special = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
            alpha++;
        else if (str[i] >= '0' && str[i] <= '9')
            digit++;
        else
            special++;
    }
    printf("Alphabets = %d, Digits = %d, Special = %d\n", alpha, digit, special);
    return 0;
}
