#include <stdio.h>

main() {
    int i, n = 15, sum;
    sum = 0; 
    for (int i = 2; i <= n; i += 2 ) 
    sum += i;
     {
        
        printf("Sum of even numbers from 1 to %d is %d\n", n, sum);
    
    }
return 0;
}
