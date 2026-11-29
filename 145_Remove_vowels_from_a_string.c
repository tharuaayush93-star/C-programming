// Program 145: Remove vowels from a string
#include <stdio.h>
int main() {
    char str[200];
    int i, j = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) {
        switch (str[i]) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                break;
            default:
                str[j++] = str[i];
        }
    }
    str[j] = '\0';
    printf("Without vowels: %s", str);
    return 0;
}
