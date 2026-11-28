#include <stdio.h>

int main() {
    int arr[5] = {29, 10, 14, 37, 13};
    for (int i = 0; i < 4; i++) {
        int minIdx = i;
        for (int j = i + 1; j < 5; j++) {
            if (arr[j] < arr[minIdx]) minIdx = j;
        }
        int temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;
    }
    for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
