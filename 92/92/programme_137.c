#include <stdio.h>

int main() {
    int num, sq, isAuto = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    sq = num * num;
    int temp = num;
    while (temp > 0) {
        if (temp % 10 != sq % 10) {
            isAuto = 0;
            break;
        }
        temp /= 10;
        sq /= 10;
    }
    if (isAuto) printf("Automorphic Number\n");
    else printf("Not an Automorphic Number\n");
    return 0;
}
