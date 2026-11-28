#include <stdio.h>

int main() {
    int pin;
    do {
        printf("Enter 4-digit PIN (1234): ");
        scanf("%d", &pin);
        if (pin != 1234) printf("Wrong PIN. Try again.\n");
    } while (pin != 1234);
    printf("Access Granted!\n");
    return 0;
}
