// Program 070: Number guessing game using do-while
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int secret, guess, tries = 0;
    srand(time(NULL));
    secret = rand() % 100 + 1;
    printf("Guess the number between 1 and 100\n");
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        tries++;
        if (guess > secret)
            printf("Too high!\n");
        else if (guess < secret)
            printf("Too low!\n");
    } while (guess != secret);
    printf("Correct! You took %d tries.\n", tries);
    return 0;
}
