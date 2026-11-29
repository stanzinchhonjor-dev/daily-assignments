#include <stdio.h>

int main() {
    int a, d, n;
    printf("Enter first term, difference, and terms: ");
    scanf("%d %d %d", &a, &d, &n);
    for (int i = 0; i < n; i++) {
        printf("%d ", a + i * d);
    }
    printf("\n");
    return 0;
}
