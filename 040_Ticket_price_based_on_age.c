// Program 040: Ticket price based on age
#include <stdio.h>
int main() {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
    if (age < 5)
        printf("Ticket is free\n");
    else if (age <= 12)
        printf("Ticket price = Rs. 50\n");
    else if (age < 60)
        printf("Ticket price = Rs. 100\n");
    else
        printf("Ticket price = Rs. 70 (senior citizen)\n");
    return 0;
}
