#include <stdio.h>

struct Book {
    int id;
    char title[30];
};

int main() {
    struct Book b[3] = {{101, "C Basics"}, {102, "Data Structures"}, {103, "Algorithms"}};
    int key = 102, found = 0;
    for (int i = 0; i < 3; i++) {
        if (b[i].id == key) {
            printf("Found: %s\n", b[i].title);
            found = 1;
            break;
        }
    }
    if (!found) printf("Book not found\n");
    return 0;
}
