#include <stdio.h>

struct Student {
    char name[20];
    float marks;
};

int main() {
    struct Student s[3] = {{"A", 80}, {"B", 90}, {"C", 70}};
    struct Student *ptr = s;
    float sum = 0;
    for (int i = 0; i < 3; i++) {
        sum += (ptr + i)->marks;
    }
    printf("Average Marks = %.2f\n", sum / 3);
    return 0;
}
