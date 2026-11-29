// Program 177: Write text to a file
#include <stdio.h>
int main() {
    FILE *fp;
    char text[100];
    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("Cannot open file\n");
        return 1;
    }
    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);
    fclose(fp);
    printf("Data written to sample.txt\n");
    return 0;
}
