#include <stdio.h>

int main() {
    int m[2][3] = {{1, 2, 3}, {4, 5, 6}};
    for (int i = 0; i < 2; i++) {
        int rSum = 0;
        for (int j = 0; j < 3; j++) rSum += m[i][j];
        printf("Row %d sum = %d\n", i + 1, rSum);
    }
    for (int j = 0; j < 3; j++) {
        int cSum = 0;
        for (int i = 0; i < 2; i++) cSum += m[i][j];
        printf("Col %d sum = %d\n", j + 1, cSum);
    }
    return 0;
}
