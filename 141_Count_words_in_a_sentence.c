// Program 141: Count words in a sentence
#include <stdio.h>
int main() {
    char str[200];
    int i, words = 0, inWord = 0;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\t')
            inWord = 0;
        else if (inWord == 0) {
            inWord = 1;
            words++;
        }
    }
    printf("Number of words = %d\n", words);
    return 0;
}
