#include <stdio.h>

struct Book {
    char title[40];
    char author[30];
    float price;
};

int main() {
    struct Book b = {"Let Us C", "Yashavant Kanetkar", 450.0};
    printf("Book: %s by %s (Rs. %.2f)\n", b.title, b.author, b.price);
    return 0;
}
