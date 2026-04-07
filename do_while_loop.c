#include <stdio.h>
int main ()
{
    int i;
    i = 1;
    do
    {
        printf("%d\n", i);
        i+=1;
    } while (i <= 6);
    
    return 0;
}

/*
Notes about do-while loop:

1. Difference from while loop:
   - while loop: condition is checked first → may not run at all if false
   - do-while: loop body runs first → then condition is checked

2. Example step-by-step:
   i=1 → print 1 → i=2 → check i<=6 → true → continue
   i=2 → print 2 → i=3 → check i<=6 → true → continue
   ...
   i=6 → print 6 → i=7 → check i<=6 → false → loop ends

3. Use do-while when you want the loop to execute **at least once**, no matter what.
*/