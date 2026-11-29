// Program 013: Convert days into years, weeks and days
#include <stdio.h>
int main() {
    int days, years, weeks, d;
    printf("Enter number of days: ");
    scanf("%d", &days);
    years = days / 365;
    weeks = (days % 365) / 7;
    d = (days % 365) % 7;
    printf("%d years, %d weeks, %d days\n", years, weeks, d);
    return 0;
}
