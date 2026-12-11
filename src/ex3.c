#include <stdio.h>
int main() {
    unsigned int num = 29;
    int count = 0;
    while (num > 0) { count += num & 1; num >>= 1; }
    printf("Set bits: %d\n", count);
    return 0;
}
