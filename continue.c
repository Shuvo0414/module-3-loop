#include <stdio.h>
int main()
{

    int i;
    for (i = 1; i <= 10; i += 1)
    {

        if (i == 5)
        {
            /* continue statement skips the rest of the loop body
              and goes directly to the next iteration.
              So, printf will NOT execute for i == 5 */
            continue;
        }
        /* Print the current value of i
         All numbers except 5 will be printed */
        printf("%d\n", i);
    }

    return 0;
}