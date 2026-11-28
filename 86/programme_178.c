#include <stdio.h>

struct StudentID {
    int isRoll;
    union {
        int rollNo;
        char regCode[15];
    } id;
};

int main() {
    struct StudentID s;
    s.isRoll = 1;
    s.id.rollNo = 202601;
    if (s.isRoll) printf("Roll No: %d\n", s.id.rollNo);
    else printf("Reg Code: %s\n", s.id.regCode);
    return 0;
}
