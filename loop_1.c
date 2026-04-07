#include <stdio.h>
int main ()
{
    int i;
    /*
     Loop explanation:
     i = 10      → starting value of the loop.

     i <= 14     → loop will run while i is less than or equal to 14.
     i += 2      → after each loop, increase 

     Note:
     i++  means increase by 1  (i = i + 1)
     i+=2 means increase by 2  (i = i + 2)

    
    */
    for ( i = 1; i <=14; i+=1)
    {
        printf("%d\n", i);// Print the current value of i
    }
    



    return 0;
}


/*
Rule to remember 📌

Direction	                        Condition
Increasing number (i++, i+=2) ----> use <= or <.
Decreasing number (i--, i-=2) ----> use >= or >.

*/