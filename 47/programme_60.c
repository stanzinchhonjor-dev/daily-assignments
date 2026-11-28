#include <stdio.h>

int main() {
    int choice, a, b;
    do {
        printf("\n1. Add\n2. Subtract\n3. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1 || choice == 2) {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            if (choice == 1) printf("Sum = %d\n", a + b);
            else printf("Difference = %d\n", a - b);
        }
    } while (choice != 3);
    return 0;
}
