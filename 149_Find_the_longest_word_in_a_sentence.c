// Program 149: Find the longest word in a sentence
#include <stdio.h>
#include <string.h>
int main() {
    char str[200], word[50], longest[50] = "";
    int i, k = 0;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            word[k] = '\0';
            if (strlen(word) > strlen(longest))
                strcpy(longest, word);
            k = 0;
            if (str[i] == '\0')
                break;
        } else {
            word[k++] = str[i];
        }
    }
    printf("Longest word = %s\n", longest);
    return 0;
}
