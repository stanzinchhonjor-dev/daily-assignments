#include <stdio.h>

int main() {
    for (int i = 50; i <= 100; i++) {
        if (i % 7 == 0) {
            printf("First multiple of 7 after 50 is %d\n", i);
            break;
        }
    }
    return 0;
}
