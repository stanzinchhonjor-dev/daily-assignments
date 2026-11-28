#include <stdio.h>

struct Car {
    char model[20];
    int year;
    float price;
};

int main() {
    struct Car c[2] = {{"Swift", 2022, 6.5}, {"Creta", 2024, 12.0}};
    for (int i = 0; i < 2; i++) {
        printf("%s (%d) - %.1f Lakhs\n", c[i].model, c[i].year, c[i].price);
    }
    return 0;
}
