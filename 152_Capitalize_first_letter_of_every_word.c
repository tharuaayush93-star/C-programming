// Program 152: Capitalize first letter of every word
#include <stdio.h>
int main() {
    char str[200];
    int i;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    if (str[0] >= 'a' && str[0] <= 'z')
        str[0] = str[0] - 32;
    for (i = 1; str[i] != '\0'; i++)
        if (str[i - 1] == ' ' && str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
    printf("Result: %s", str);
    return 0;
}
