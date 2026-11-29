// Program 144: Check whether two strings are anagrams
#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    int count[26] = {0}, i, anagram = 1;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    if (strlen(s1) != strlen(s2))
        anagram = 0;
    else {
        for (i = 0; s1[i] != '\0'; i++) {
            count[s1[i] - 'a']++;
            count[s2[i] - 'a']--;
        }
        for (i = 0; i < 26; i++)
            if (count[i] != 0)
                anagram = 0;
    }
    if (anagram)
        printf("Strings are anagrams\n");
    else
        printf("Strings are not anagrams\n");
    return 0;
}
