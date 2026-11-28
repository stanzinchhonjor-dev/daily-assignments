#include <stdio.h>

struct Point {
    int x, y;
};

struct Point createPoint(int a, int b) {
    struct Point p = {a, b};
    return p;
}

int main() {
    struct Point p = createPoint(4, 9);
    printf("Point: (%d, %d)\n", p.x, p.y);
    return 0;
}
