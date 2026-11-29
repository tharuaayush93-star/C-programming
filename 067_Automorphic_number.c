// Program 067: Automorphic number
#include <stdio.h>
int main() {
    int n, sq, temp;
    printf("Enter a number: ");
    scanf("%d", &n);
    sq = n * n;
    temp = n;
    while (temp > 0) {
        if (temp % 10 != sq % 10) {
            printf("%d is not automorphic\n", n);
            return 0;
        }
        temp /= 10;
        sq /= 10;
    }
    printf("%d is an automorphic number\n", n);
    return 0;
}
