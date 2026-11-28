#include <stdio.h>

int main() {
    int secret = 7, guess;
    do {
        printf("Guess the number (1-10): ");
        scanf("%d", &guess);
        if (guess < secret) printf("Too low!\n");
        else if (guess > secret) printf("Too high!\n");
    } while (guess != secret);
    printf("Correct!\n");
    return 0;
}
