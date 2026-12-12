#include <stdio.h>

main() {
    int i, n = 15, sum;
    sum = 0; 
    for (i = 2; i <= n; i += 1 ) 
    if (i % 2 == 0)
    sum += i;
     printf("Sum of even numbers from 1 to %d is %d\n", n, sum);
    
    
return 0;
}
