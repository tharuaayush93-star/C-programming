// Program 017: Convert km/h to m/s
#include <stdio.h>
int main() {
    float kmh, ms;
    printf("Enter speed in km/h: ");
    scanf("%f", &kmh);
    ms = kmh * 1000 / 3600;
    printf("Speed = %.2f m/s\n", ms);
    return 0;
}
