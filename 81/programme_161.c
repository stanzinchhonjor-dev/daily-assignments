#include <stdio.h>

int main() {
    int arr[6] = {1, 2, 2, 3, 4, 4}, n = 6;
    for (int i = 0; i < n; i++) {
        int dup = 0;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) { dup = 1; break; }
        }
        if (!dup) printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
