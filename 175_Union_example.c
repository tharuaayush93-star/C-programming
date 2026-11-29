// Program 175: Union example
#include <stdio.h>
union data {
    int i;
    float f;
    char ch;
};
int main() {
    union data d;
    d.i = 10;
    printf("d.i = %d\n", d.i);
    d.f = 5.5;
    printf("d.f = %.2f\n", d.f);
    d.ch = 'A';
    printf("d.ch = %c\n", d.ch);
    printf("Size of union = %zu bytes\n", sizeof(d));
    return 0;
}
