#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Student {
    char name[20];
    struct Date dob;
};

int main() {
    struct Student s = {"Adarsh", {8, 9, 2008}};
    printf("%s DOB: %02d/%02d/%d\n", s.name, s.dob.day, s.dob.month, s.dob.year);
    return 0;
}
