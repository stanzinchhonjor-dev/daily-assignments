#include <stdio.h>

struct Point {
    int x, y;
};

int main() {
    struct Point p1 = {3, 4}, p2;
    p2 = p1;
    if (p1.x == p2.x && p1.y == p2.y)
        printf("Both points are equal\n");
    return 0;
}
