#include <stdio.h>
int main()
{
    int i;
    for (i = 1; i < 10; i += 1)
    {
        // printf("%d\n", i); 
        /*
 If you want to also print the value when i == 5,
 then printf must come BEFORE the if condition.

 Reason:
 When the loop reaches i = 5, the if condition becomes true,
 and the break statement immediately exits the loop.
 If printf is placed AFTER the if condition,
 the value 5 will never be printed,
 so only 1 to 4 will appear in the output.
 */

        // Check if i equals 5 If true, break statement stops the loop immediately.
        if (i == 5)
        {
            break; // exit loop when i == 5
        }
        printf("%d\n",i);
    }

    return 0;
}