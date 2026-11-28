#include <stdio.h>

int main() {
    int arr[6] = {5, 10, 15, 20, 25, 30};
    int key = 20, low = 0, high = 5, found = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) { found = mid; break; }
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (found != -1) printf("Found at index %d\n", found);
    else printf("Not found\n");
    return 0;
}
