#include <stdio.h>

int main() {
    int arr[5] = {5, 15, 25, 35, 45}, key, pos = -1;
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (int i = 0; i < 5; i++) {
        if (arr[i] == key) { pos = i; break; }
    }
    if (pos != -1) printf("Found at index %d\n", pos);
    else printf("Not found\n");
    return 0;
}
