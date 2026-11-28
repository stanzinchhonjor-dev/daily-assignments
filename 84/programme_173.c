#include <stdio.h>

struct Point {
    int x, y;
};

int main() {
    struct Point p1 = {2, 3}, p2 = {5, 7};
    int dx = p2.x - p1.x;
    int dy = p2.y - p1.y;
    printf("Distance squared = %d\n", dx * dx + dy * dy);
    return 0;
}
