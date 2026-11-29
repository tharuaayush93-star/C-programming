// Program 178: Read a file and count lines
#include <stdio.h>
int main() {
    FILE *fp;
    char ch;
    int lines = 0;
    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("File not found\n");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        if (ch == '\n')
            lines++;
    }
    fclose(fp);
    printf("\nTotal lines = %d\n", lines);
    return 0;
}
