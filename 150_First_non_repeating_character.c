// Program 150: First non-repeating character
#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int i, j, count, found = 0;
    printf("Enter a string: ");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++) {
        count = 0;
        for (j = 0; str[j] != '\0'; j++)
            if (str[i] == str[j])
                count++;
        if (count == 1) {
            printf("First non-repeating character = %c\n", str[i]);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("No non-repeating character\n");
    return 0;
}
