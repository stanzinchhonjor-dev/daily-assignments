#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s[3] = {
        {1, "Aman", 85.0},
        {2, "Riya", 91.5},
        {3, "Kabir", 78.0}
    };
    for (int i = 0; i < 3; i++) {
        printf("%d - %s : %.1f\n", s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}
