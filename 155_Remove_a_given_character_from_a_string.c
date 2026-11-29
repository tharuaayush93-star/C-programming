// Program 155: Remove a given character from a string
#include <stdio.h>
int main() {
    char str[200], ch;
    int i, j = 0;
    printf("Enter a string: ");
    scanf("%s", str);
    printf("Enter character to remove: ");
    scanf(" %c", &ch);
    for (i = 0; str[i] != '\0'; i++)
        if (str[i] != ch)
            str[j++] = str[i];
    str[j] = '\0';
    printf("Result: %s\n", str);
    return 0;
}
