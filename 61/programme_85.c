#include <stdio.h>

int main() {
    int arr[] = {10, 25, 30, 45, 50};
    int key = 30, found = 0;
    for (int i = 0; i < 5; i++) {
        if (arr[i] == key) {
            printf("Found at index %d\n", i);
            found = 1;
            break;
        }
    }
    if (!found) printf("Not found\n");
    return 0;
}
