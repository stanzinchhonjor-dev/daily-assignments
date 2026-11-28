#include <stdio.h>

struct Student {
    char name[20];
    float marks;
};

int main() {
    struct Student s[3] = {{"Aman", 82}, {"Riya", 95}, {"Kabir", 88}};
    int top = 0;
    for (int i = 1; i < 3; i++) {
        if (s[i].marks > s[top].marks) top = i;
    }
    printf("Topper: %s (%.1f)\n", s[top].name, s[top].marks);
    return 0;
}
