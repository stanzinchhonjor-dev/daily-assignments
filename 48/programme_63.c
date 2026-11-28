#include <stdio.h>

int main() {
    int n, pos = 0, neg = 0;
    do {
        printf("Enter number (0 to exit): ");
        scanf("%d", &n);
        if (n > 0) pos++;
        else if (n < 0) neg++;
    } while (n != 0);
    printf("Positive: %d, Negative: %d\n", pos, neg);
    return 0;
}
