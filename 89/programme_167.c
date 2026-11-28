#include <stdio.h>

int main() {
    char str[50];
    int len = 0, pal = 1;
    printf("Enter a word: ");
    scanf("%s", str);
    while (str[len] != '\0') len++;
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) { pal = 0; break; }
    }
    if (pal) printf("Palindrome String\n");
    else printf("Not a Palindrome\n");
    return 0;
}
