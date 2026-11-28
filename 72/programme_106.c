#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    float basic, hra, da;
};

int main() {
    struct Employee e = {10, "Rahul", 30000, 6000, 4000};
    float total = e.basic + e.hra + e.da;
    printf("Employee: %s | Total Salary: %.2f\n", e.name, total);
    return 0;
}
