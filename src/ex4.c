#include <stdio.h>
int main() {
    char str[] = "Linux and C Programming";
    int vowels = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i] | 32;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels++;
    }
    printf("Total vowels: %d\n", vowels);
    return 0;
}
