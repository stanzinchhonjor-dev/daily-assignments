#include <stdio.h>

struct Address {
    char city[20];
    int pin;
};

struct Person {
    char name[20];
    struct Address addr;
};

int main() {
    struct Person p = {"Aarav", {"Solan", 173212}};
    printf("%s lives in %s (%d)\n", p.name, p.addr.city, p.addr.pin);
    return 0;
}
