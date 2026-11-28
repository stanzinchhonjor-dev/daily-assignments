#include <stdio.h>

int main() {
    char str[] = "programming";
    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') continue;
        printf("%c", c);
    }
    printf("\n");
    return 0;
}
