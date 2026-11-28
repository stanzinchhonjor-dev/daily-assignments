#include <stdio.h>

union IntBytes {
    unsigned int num;
    unsigned char bytes[4];
};

int main() {
    union IntBytes u;
    u.num = 0x12345678;
    for (int i = 0; i < 4; i++) {
        printf("Byte %d: 0x%X\n", i, u.bytes[i]);
    }
    return 0;
}
