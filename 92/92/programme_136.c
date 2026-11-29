#include <stdio.h>

int main() {
    int num, sum = 0, prod = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    int temp = num;
    while (temp > 0) {
        int d = temp % 10;
        sum += d;
        prod *= d;
        temp /= 10;
    }
    if (sum == prod) printf("Spy Number\n");
    else printf("Not a Spy Number\n");
    return 0;
}
