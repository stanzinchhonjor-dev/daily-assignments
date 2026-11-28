#include <stdio.h>

int main() {
    int a[5] = {2, 4, 6, 8, 10}, b[5];
    for (int i = 0; i < 5; i++) b[i] = a[i];
    for (int i = 0; i < 5; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
