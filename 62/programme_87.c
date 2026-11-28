#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50}, sum = 0;
    for (int i = 0; i < 5; i++) sum += arr[i];
    printf("Sum = %d, Avg = %.2f\n", sum, sum / 5.0);
    return 0;
}
