#include <stdio.h>
int main()
{
    int i; 
    i = 1;
    while (i <= 5)
    {
        printf("%d\n", i);
        i+=1;
    }
    
    return 0; 
}

/*
Notes about while loop:

1. Similar to for loop, but structured differently:
   - Initialization is done BEFORE the loop
   - Condition is inside while()
   - Increment or update is done inside the loop body

2. Infinite loop caution:
   - If you forget to increment i, the loop will never stop.

3. Example step-by-step:
   i=1 → print 1 → i=2
   i=2 → print 2 → i=3
   ...
   i=5 → print 5 → i=6 → condition false → loop ends
*/