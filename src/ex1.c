#include <stdio.h>
int main() {
    int n = 10, sum = 0;
    for (int i = 2; i <= n; i += 2) sum += i;
    printf("Sum of evens up to %d: %d\n", n, sum);
    return 0;
}
