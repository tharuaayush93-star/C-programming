// Program 174: Array of structures - topper of the class
#include <stdio.h>
struct student {
    int roll;
    char name[30];
    float marks;
};
int main() {
    struct student s[50];
    int n, i, top = 0;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Student %d - roll, name, marks: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
        if (s[i].marks > s[top].marks)
            top = i;
    }
    printf("Topper is %s (Roll %d) with %.2f marks\n", s[top].name, s[top].roll, s[top].marks);
    return 0;
}
