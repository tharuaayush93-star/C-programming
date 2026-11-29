// Program 148: Replace a character in a string
#include <stdio.h>
int main() {
    char str[200], oldCh, newCh;
    int i;
    printf("Enter a string: ");
    scanf("%s", str);
    printf("Enter character to replace and new character: ");
    scanf(" %c %c", &oldCh, &newCh);
    for (i = 0; str[i] != '\0'; i++)
        if (str[i] == oldCh)
            str[i] = newCh;
    printf("New string: %s\n", str);
    return 0;
}
