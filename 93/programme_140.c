#include <stdio.h>

int main() {
    int n;
    long term = 0, sum = 0;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        term = term * 10 + 1;
        sum += term;
    }
    printf("Series Sum = %ld\n", sum);
    return 0;
}
