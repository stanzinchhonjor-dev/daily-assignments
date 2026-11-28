#include <stdio.h>

struct Player {
    char name[20];
    int runs;
};

int main() {
    struct Player p[3] = {{"Virat", 85}, {"Rohit", 62}, {"Gill", 94}};
    int best = 0;
    for (int i = 1; i < 3; i++) {
        if (p[i].runs > p[best].runs) best = i;
    }
    printf("Top Scorer: %s (%d runs)\n", p[best].name, p[best].runs);
    return 0;
}
