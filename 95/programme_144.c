#include <stdio.h>

int main() {
    int num, digit, count = 0;
    printf("Enter number and digit to count: ");
    scanf("%d %d", &num, &digit);
    while (num > 0) {
        if (num % 10 == digit) count++;
        num /= 10;
    }
    printf("Occurrences = %d\n", count);
    return 0;
}
