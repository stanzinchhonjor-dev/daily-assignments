#include <stdio.h>

struct Student {
    char name[20];
    int marks;
};

int main() {
    struct Student s[3] = {{"Aman", 75}, {"Riya", 92}, {"Kabir", 84}};
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2 - i; j++) {
            if (s[j].marks < s[j+1].marks) {
                struct Student temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }
    for (int i = 0; i < 3; i++) printf("%s: %d\n", s[i].name, s[i].marks);
    return 0;
}
