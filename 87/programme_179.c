#include <stdio.h>

enum Drink { TEA = 1, COFFEE, JUICE, EXIT };

int main() {
    int choice;
    do {
        printf("\n1.Tea 2.Coffee 3.Juice 4.Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
            case TEA: printf("Dispensing Tea\n"); break;
            case COFFEE: printf("Dispensing Coffee\n"); break;
            case JUICE: printf("Dispensing Juice\n"); break;
            case EXIT: printf("Goodbye!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != EXIT);
    return 0;
}
