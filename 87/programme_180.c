#include <stdio.h>

enum Status { FAIL, PASS };

struct Student {
    int roll;
    char name[20];
    int marks;
    enum Status result;
};

int main() {
    struct Student s[3] = {
        {101, "Aman", 78, PASS},
        {102, "Riya", 32, FAIL},
        {103, "Kabir", 91, PASS}
    };

    for (int i = 0; i < 3; i++) {
        s[i].result = (s[i].marks >= 40) ? PASS : FAIL;
        printf("Roll: %d | Name: %-6s | Marks: %d | Result: %s\n",
               s[i].roll, s[i].name, s[i].marks,
               s[i].result == PASS ? "PASS" : "FAIL");
    }

    return 0;
}
