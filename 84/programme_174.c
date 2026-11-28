#include <stdio.h>

struct Item {
    char name[20];
    int qty;
    float rate;
};

int main() {
    struct Item cart[3] = {{"Pen", 5, 10.0}, {"Book", 2, 120.0}, {"Bag", 1, 800.0}};
    float total = 0;
    for (int i = 0; i < 3; i++) {
        total += cart[i].qty * cart[i].rate;
    }
    printf("Total Bill = Rs. %.2f\n", total);
    return 0;
}
