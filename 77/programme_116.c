#include <stdio.h>

struct Time {
    int h, m, s;
};

int main() {
    struct Time t1 = {10, 30, 40}, t2 = {8, 15, 20};
    printf("Diff: %d:%d:%d\n", t1.h - t2.h, t1.m - t2.m, t1.s - t2.s);
    return 0;
}
