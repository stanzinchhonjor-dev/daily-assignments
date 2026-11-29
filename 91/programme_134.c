#include <stdio.h>

int main() {
    int num, temp, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp > 0) {
        int d = temp % 10, fact = 1;
        for (int i = 1; i <= d; i++) fact *= i;
        sum += fact;
        temp /= 10;
    }
    if (sum == num) printf("Strong Number\n");
    else printf("Not a Strong Number\n");
    return 0;
}
