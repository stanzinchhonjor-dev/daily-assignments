#include <stdio.h>

int main() {
    int a, r, n;
    printf("Enter first term, ratio, and terms: ");
    scanf("%d %d %d", &a, &r, &n);
    int term = a;
    for (int i = 1; i <= n; i++) {
        printf("%d ", term);
        term *= r;
    }
    printf("\n");
    return 0;
}
