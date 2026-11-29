#include <stdio.h>

int main() {
    char op;
    double a, b;
    printf("Enter expression (e.g. 5 + 3): ");
    scanf("%lf %c %lf", &a, &op, &b);
    switch (op) {
        case '+': printf("Result = %.2lf\n", a + b); break;
        case '-': printf("Result = %.2lf\n", a - b); break;
        case '*': printf("Result = %.2lf\n", a * b); break;
        case '/': printf("Result = %.2lf\n", a / b); break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
