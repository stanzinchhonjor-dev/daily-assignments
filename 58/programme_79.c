#include <stdio.h>

int main() {
    int limit = 50;
    for (int n = 2; n <= limit; n++) {
        int isPrime = 1;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
