#include <stdio.h>
int main ()
{
    // Program to print whether numbers from 1 to 10 are Even or Odd.
    
    int i ; 
    int n;
    scanf("%d", &n);
    for ( i = 1; i <= n; i+=1)
    {
        // Check if the current number i is divisible by 2.
        if (i % 2 == 0)
        {
            //If remainder is 0, number is even
            printf("Even: %d\n", i);
        }
        else
        {
            // If remainder is not 0, number is odd.
            printf("Odd: %d\n", i);
        }
        
    }
    


    return 0;
}