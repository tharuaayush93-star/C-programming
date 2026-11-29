// Program 143: Frequency of a character in a string
#include <stdio.h>
int main() {
    char str[200], ch;
    int i, count = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter character to count: ");
    scanf(" %c", &ch);
    for (i = 0; str[i] != '\0'; i++)
        if (str[i] == ch)
            count++;
    printf("'%c' occurs %d time(s)\n", ch, count);
    return 0;
}
