#include <stdio.h>

typedef struct {
    int id;
    float price;
} Product;

int main() {
    Product p = {101, 299.50};
    printf("Product %d costs %.2f\n", p.id, p.price);
    return 0;
}
