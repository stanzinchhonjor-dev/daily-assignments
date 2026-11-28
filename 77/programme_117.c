#include <stdio.h>

struct Account {
    int accNo;
    char holder[20];
    float balance;
};

int main() {
    struct Account a = {1001, "Neha", 5000.0};
    a.balance += 1500.0;
    printf("%s (Acc %d) Balance: %.2f\n", a.holder, a.accNo, a.balance);
    return 0;
}
